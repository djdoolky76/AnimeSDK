#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBEPDGFLOLF.h"

class HPEGKKPINKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HPAPGHKAIBL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C2D720)
#define HPAPGHKAIBL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C2DAF0)
#define HPAPGHKAIBL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C2DA50)
#define HPAPGHKAIBL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C2D9B0)
#define HPAPGHKAIBL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C2D930)
#define HPAPGHKAIBL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C2DCB0)
#define HPAPGHKAIBL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C2D6E0)
#define HPAPGHKAIBL__CTOR_OFFSET UNITYSDK_OFFSET(0x16C2DA00)

inline static constexpr unsigned int HPAPGHKAIBL_TypeDefinitionIndex = 9722;

class HPAPGHKAIBL
{
public:
	::Il2CppArray<::HPEGKKPINKI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::OBEPDGFLOLF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAPGHKAIBL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAPGHKAIBL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HPAPGHKAIBL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAPGHKAIBL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAPGHKAIBL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HPEGKKPINKI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HPEGKKPINKI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAPGHKAIBL_HEOCKCBIPIM_OFFSET))(this);
	}

	::HPEGKKPINKI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HPEGKKPINKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPAPGHKAIBL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HPEGKKPINKI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HPEGKKPINKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPAPGHKAIBL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
