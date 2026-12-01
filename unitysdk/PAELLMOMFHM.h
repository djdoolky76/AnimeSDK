#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOAGAPLAOHI.h"

class NFBIFCEMCAL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PAELLMOMFHM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F15CD00)
#define PAELLMOMFHM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F15D030)
#define PAELLMOMFHM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F15D1F0)
#define PAELLMOMFHM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F15CF90)
#define PAELLMOMFHM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F15CF10)
#define PAELLMOMFHM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F15D290)
#define PAELLMOMFHM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F15CCC0)
#define PAELLMOMFHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15CFE0)

inline static constexpr unsigned int PAELLMOMFHM_TypeDefinitionIndex = 13141;

class PAELLMOMFHM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::KOAGAPLAOHI KCEHKENCMFF; // 0x28
	::Il2CppArray<::NFBIFCEMCAL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAELLMOMFHM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAELLMOMFHM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PAELLMOMFHM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAELLMOMFHM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAELLMOMFHM_HLAKNAIHFME_OFFSET))(this);
	}

	::NFBIFCEMCAL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NFBIFCEMCAL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAELLMOMFHM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NFBIFCEMCAL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NFBIFCEMCAL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAELLMOMFHM_HEOCKCBIPIM_OFFSET))(this);
	}

	::NFBIFCEMCAL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NFBIFCEMCAL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAELLMOMFHM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
