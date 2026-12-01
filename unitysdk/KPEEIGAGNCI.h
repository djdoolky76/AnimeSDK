#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/IEPFJHGLPBH_PGGEKEBJCJG.h"
#include "unitysdk/GFFJFFCMDGN.h"

class FBHGBBPGIDE;
class HMFKLNIKKFM;
class IEPFJHGLPBH_PMDJMCJIHBF;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define KPEEIGAGNCI_CPCOJCHGKKC_OFFSET UNITYSDK_OFFSET(0x17F536D0)
#define KPEEIGAGNCI_DPPNIHBAEKB_OFFSET UNITYSDK_OFFSET(0x17F535F0)
#define KPEEIGAGNCI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17F53420)
#define KPEEIGAGNCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F534C0)
#define KPEEIGAGNCI__CTOR_OFFSET UNITYSDK_OFFSET(0x17F53470)

inline static constexpr unsigned int KPEEIGAGNCI_TypeDefinitionIndex = 82061;

class KPEEIGAGNCI : public ::DPIOKDHLOJJ
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_DAMKFNPJKKH()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KPEEIGAGNCI_TypeDefinitionIndex)->GetStaticField(0x3EB10);
	}
	::FBHGBBPGIDE* NLHMIPFIHAB; // 0x50
	::UnityEngine::RectTransform* AGLPBBABEJE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEEIGAGNCI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPEEIGAGNCI__CCTOR_OFFSET))();
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KPEEIGAGNCI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* DPPNIHBAEKB(::IEPFJHGLPBH_PGGEKEBJCJG EDLHIBBHHIK, ::System::Boolean COMEDMNGJKH)
	{
		return ((::System::String*(*)(::PVOID, ::IEPFJHGLPBH_PGGEKEBJCJG, ::System::Boolean))((::PBYTE)hIl2Cpp + KPEEIGAGNCI_DPPNIHBAEKB_OFFSET))(this, EDLHIBBHHIK, COMEDMNGJKH);
	}

	::System::Void CPCOJCHGKKC(::IEPFJHGLPBH_PMDJMCJIHBF* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IEPFJHGLPBH_PMDJMCJIHBF*))((::PBYTE)hIl2Cpp + KPEEIGAGNCI_CPCOJCHGKKC_OFFSET))(this, PHHDCIKMJBO);
	}
};
