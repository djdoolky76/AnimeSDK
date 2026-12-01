#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBOFCMGNCHP.h"

class BJDBPBEHHCF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OCKAEIEJCIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D804D00)
#define OCKAEIEJCIH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D8050D0)
#define OCKAEIEJCIH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D805030)
#define OCKAEIEJCIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D804F90)
#define OCKAEIEJCIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D804F10)
#define OCKAEIEJCIH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D805290)
#define OCKAEIEJCIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D804CC0)
#define OCKAEIEJCIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D804FE0)

inline static constexpr unsigned int OCKAEIEJCIH_TypeDefinitionIndex = 15339;

class OCKAEIEJCIH
{
public:
	::Il2CppArray<::BJDBPBEHHCF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::IBOFCMGNCHP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKAEIEJCIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKAEIEJCIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OCKAEIEJCIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKAEIEJCIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKAEIEJCIH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BJDBPBEHHCF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BJDBPBEHHCF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKAEIEJCIH_HEOCKCBIPIM_OFFSET))(this);
	}

	::BJDBPBEHHCF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BJDBPBEHHCF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCKAEIEJCIH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BJDBPBEHHCF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BJDBPBEHHCF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCKAEIEJCIH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
