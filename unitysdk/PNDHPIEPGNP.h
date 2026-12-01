#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFPGNCPJADG.h"

class BMCCOANLABH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PNDHPIEPGNP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA3A080)
#define PNDHPIEPGNP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA3A3B0)
#define PNDHPIEPGNP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA3A570)
#define PNDHPIEPGNP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA3A310)
#define PNDHPIEPGNP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA3A290)
#define PNDHPIEPGNP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA3A610)
#define PNDHPIEPGNP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA3A040)
#define PNDHPIEPGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA3A360)

inline static constexpr unsigned int PNDHPIEPGNP_TypeDefinitionIndex = 10805;

class PNDHPIEPGNP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::IFPGNCPJADG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::BMCCOANLABH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDHPIEPGNP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDHPIEPGNP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PNDHPIEPGNP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDHPIEPGNP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDHPIEPGNP_HLAKNAIHFME_OFFSET))(this);
	}

	::BMCCOANLABH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BMCCOANLABH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNDHPIEPGNP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BMCCOANLABH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BMCCOANLABH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDHPIEPGNP_HEOCKCBIPIM_OFFSET))(this);
	}

	::BMCCOANLABH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BMCCOANLABH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNDHPIEPGNP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
