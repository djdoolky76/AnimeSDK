#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__BIND_B__15_3_OFFSET UNITYSDK_OFFSET(0x18682820)
#define MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x186827D0)
#define MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18682810)
#define MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__REFRESHPARTNERGROUP_B__33_0_OFFSET UNITYSDK_OFFSET(0x186829F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPartnerDatePageController___c_TypeDefinitionIndex = 70416;

	class UIPartnerDatePageController___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Events::UnityAction** StaticGet___9__15_3()
		{
			return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(UIPartnerDatePageController___c_TypeDefinitionIndex)->GetStaticField(0x3F650);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIPartnerDatePageController___c_TypeDefinitionIndex)->GetStaticField(0x3F658);
		}
		static ::System::Predicate_1<::System::Int32>** StaticGet___9__33_0()
		{
			return (::System::Predicate_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIPartnerDatePageController___c_TypeDefinitionIndex)->GetStaticField(0x3F660);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _Bind_b__15_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__BIND_B__15_3_OFFSET))(this);
		}

		::System::Boolean _RefreshPartnerGroup_b__33_0(::System::Int32 memberID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__REFRESHPARTNERGROUP_B__33_0_OFFSET))(this, memberID);
		}
	};
}
