#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNAEOIHKIAK.h"

class GPIMOHKHHAA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PKMNIIECGEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D91F7F0)
#define PKMNIIECGEC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D91FBC0)
#define PKMNIIECGEC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D91FB20)
#define PKMNIIECGEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D91FA80)
#define PKMNIIECGEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D91FA00)
#define PKMNIIECGEC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D91FDB0)
#define PKMNIIECGEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D91F7B0)
#define PKMNIIECGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D91FAD0)

inline static constexpr unsigned int PKMNIIECGEC_TypeDefinitionIndex = 11743;

class PKMNIIECGEC
{
public:
	::NNAEOIHKIAK KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::GPIMOHKHHAA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMNIIECGEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMNIIECGEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKMNIIECGEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMNIIECGEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMNIIECGEC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GPIMOHKHHAA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GPIMOHKHHAA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMNIIECGEC_HEOCKCBIPIM_OFFSET))(this);
	}

	::GPIMOHKHHAA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GPIMOHKHHAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKMNIIECGEC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GPIMOHKHHAA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GPIMOHKHHAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKMNIIECGEC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
