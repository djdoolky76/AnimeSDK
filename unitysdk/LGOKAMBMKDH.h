#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMGECFHNAOE.h"
#include "unitysdk/System/ValueTuple_2.h"

class PDNFGPKBPKK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LGOKAMBMKDH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D68DA0)
#define LGOKAMBMKDH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D69050)
#define LGOKAMBMKDH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D69360)
#define LGOKAMBMKDH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D69000)
#define LGOKAMBMKDH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D68F80)
#define LGOKAMBMKDH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D68D60)
#define LGOKAMBMKDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D68D10)

inline static constexpr unsigned int LGOKAMBMKDH_TypeDefinitionIndex = 12913;

class LGOKAMBMKDH
{
public:
	::Il2CppArray<::PDNFGPKBPKK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x30
	::JMGECFHNAOE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOKAMBMKDH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOKAMBMKDH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LGOKAMBMKDH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOKAMBMKDH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOKAMBMKDH_HLAKNAIHFME_OFFSET))(this);
	}

	::PDNFGPKBPKK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PDNFGPKBPKK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGOKAMBMKDH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PDNFGPKBPKK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PDNFGPKBPKK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOKAMBMKDH_HEOCKCBIPIM_OFFSET))(this);
	}
};
