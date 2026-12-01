#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMFPKFGCIFN.h"

class FKEMPEGNPLO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AMMOFKHKCBK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1499F620)
#define AMMOFKHKCBK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1499FB70)
#define AMMOFKHKCBK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1499FD30)
#define AMMOFKHKCBK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1499F8B0)
#define AMMOFKHKCBK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1499F830)
#define AMMOFKHKCBK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1499F950)
#define AMMOFKHKCBK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1499F5E0)
#define AMMOFKHKCBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1499F900)

inline static constexpr unsigned int AMMOFKHKCBK_TypeDefinitionIndex = 9804;

class AMMOFKHKCBK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::CMFPKFGCIFN KCEHKENCMFF; // 0x28
	::Il2CppArray<::FKEMPEGNPLO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMOFKHKCBK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMOFKHKCBK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMMOFKHKCBK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMOFKHKCBK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMOFKHKCBK_HLAKNAIHFME_OFFSET))(this);
	}

	::FKEMPEGNPLO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FKEMPEGNPLO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMMOFKHKCBK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::FKEMPEGNPLO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FKEMPEGNPLO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMMOFKHKCBK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FKEMPEGNPLO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FKEMPEGNPLO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMOFKHKCBK_HEOCKCBIPIM_OFFSET))(this);
	}
};
