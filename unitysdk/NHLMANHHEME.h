#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNIEMANFDJH.h"

class KLNOCCPCGGH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NHLMANHHEME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7841D0)
#define NHLMANHHEME_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E784500)
#define NHLMANHHEME_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7848E0)
#define NHLMANHHEME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E784460)
#define NHLMANHHEME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7843E0)
#define NHLMANHHEME_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7846C0)
#define NHLMANHHEME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E784190)
#define NHLMANHHEME__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7844B0)

inline static constexpr unsigned int NHLMANHHEME_TypeDefinitionIndex = 12149;

class NHLMANHHEME
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::BNIEMANFDJH KCEHKENCMFF; // 0x30
	::Il2CppArray<::KLNOCCPCGGH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLMANHHEME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLMANHHEME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NHLMANHHEME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLMANHHEME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLMANHHEME_HLAKNAIHFME_OFFSET))(this);
	}

	::KLNOCCPCGGH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KLNOCCPCGGH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHLMANHHEME_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KLNOCCPCGGH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KLNOCCPCGGH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHLMANHHEME_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KLNOCCPCGGH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KLNOCCPCGGH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLMANHHEME_HEOCKCBIPIM_OFFSET))(this);
	}
};
