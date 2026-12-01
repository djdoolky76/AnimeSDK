#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFFNECLNHIA.h"

class KECOIDAIAGH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BJKHJJECKEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CE2E80)
#define BJKHJJECKEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16CE33D0)
#define BJKHJJECKEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16CE3590)
#define BJKHJJECKEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CE3110)
#define BJKHJJECKEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CE3090)
#define BJKHJJECKEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CE31B0)
#define BJKHJJECKEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CE2E40)
#define BJKHJJECKEO__CTOR_OFFSET UNITYSDK_OFFSET(0x16CE3160)

inline static constexpr unsigned int BJKHJJECKEO_TypeDefinitionIndex = 11292;

class BJKHJJECKEO
{
public:
	::Il2CppArray<::KECOIDAIAGH*>* LHGKCHCNPEH; // 0x20
	::KFFNECLNHIA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKHJJECKEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKHJJECKEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJKHJJECKEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKHJJECKEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKHJJECKEO_HLAKNAIHFME_OFFSET))(this);
	}

	::KECOIDAIAGH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KECOIDAIAGH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJKHJJECKEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::KECOIDAIAGH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KECOIDAIAGH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJKHJJECKEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KECOIDAIAGH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KECOIDAIAGH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKHJJECKEO_HEOCKCBIPIM_OFFSET))(this);
	}
};
