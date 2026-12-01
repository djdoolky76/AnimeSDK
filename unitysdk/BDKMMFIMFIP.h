#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FPMACAHLDOL;
class PHHFLLLOEDD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define BDKMMFIMFIP_CIANBKDGHLM_OFFSET UNITYSDK_OFFSET(0x1816DD80)
#define BDKMMFIMFIP_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1816D530)
#define BDKMMFIMFIP_KIPJHHGHJNK_1_OFFSET UNITYSDK_OFFSET(0x1816DB10)
#define BDKMMFIMFIP_KIPJHHGHJNK_OFFSET UNITYSDK_OFFSET(0x1816DC10)
#define BDKMMFIMFIP_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1816D740)
#define BDKMMFIMFIP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1816DB70)
#define BDKMMFIMFIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1816D450)

inline static constexpr unsigned int BDKMMFIMFIP_TypeDefinitionIndex = 48638;

class BDKMMFIMFIP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PHHFLLLOEDD*>* HHPFHAEGGJD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::PHHFLLLOEDD*>* DFOGJOKJAKE; // 0x18
	::System::UInt32 OGNLKFLBIPN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKMMFIMFIP__CTOR_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKMMFIMFIP_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDKMMFIMFIP_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKMMFIMFIP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KIPJHHGHJNK(::System::UInt32 PNDEIEMJOGK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BDKMMFIMFIP_KIPJHHGHJNK_OFFSET))(this, PNDEIEMJOGK);
	}

	::System::Void KIPJHHGHJNK_1(::PHHFLLLOEDD* OKPDOLFIKGD)
	{
		return ((::System::Void(*)(::PVOID, ::PHHFLLLOEDD*))((::PBYTE)hIl2Cpp + BDKMMFIMFIP_KIPJHHGHJNK_1_OFFSET))(this, OKPDOLFIKGD);
	}

	::FPMACAHLDOL* CIANBKDGHLM(::UnityEngine::RectTransform* FLMBHOFPEPN)
	{
		return ((::FPMACAHLDOL*(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BDKMMFIMFIP_CIANBKDGHLM_OFFSET))(this, FLMBHOFPEPN);
	}
};
