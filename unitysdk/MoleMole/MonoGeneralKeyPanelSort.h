#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class UIGeneralKeyPanelWidgetController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGENERALKEYPANELSORT_GDIDPELHKHI_OFFSET UNITYSDK_OFFSET(0x172656B0)
#define MOLEMOLE_MONOGENERALKEYPANELSORT_JAIBPGHNDBO_OFFSET UNITYSDK_OFFSET(0x17265E00)
#define MOLEMOLE_MONOGENERALKEYPANELSORT_NPAGLNMJCGI_OFFSET UNITYSDK_OFFSET(0x17265080)
#define MOLEMOLE_MONOGENERALKEYPANELSORT_SETCHANGEDIRTY_OFFSET UNITYSDK_OFFSET(0x17265480)
#define MOLEMOLE_MONOGENERALKEYPANELSORT_START_OFFSET UNITYSDK_OFFSET(0x17265030)
#define MOLEMOLE_MONOGENERALKEYPANELSORT__CCTOR_OFFSET UNITYSDK_OFFSET(0x17265620)
#define MOLEMOLE_MONOGENERALKEYPANELSORT__CTOR_OFFSET UNITYSDK_OFFSET(0x172654D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGeneralKeyPanelSort_TypeDefinitionIndex = 48093;

	class MonoGeneralKeyPanelSort : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::MoleMole::InputLogicEventType>** StaticGet_NFKOHHHINCK()
		{
			return (::System::Collections::Generic::List_1<::MoleMole::InputLogicEventType>**)Il2CppClass::FromTypeDefinitionIndex(MonoGeneralKeyPanelSort_TypeDefinitionIndex)->GetStaticField(0x44950);
		}
		::System::Collections::Generic::List_1<::MoleMole::UIGeneralKeyPanelWidgetController*>* MPLBGJCFDCL; // 0x18
		::System::Collections::Generic::Dictionary_2<::MoleMole::UIGeneralKeyPanelWidgetController*, ::UnityEngine::Transform*>* BHAHEBGJFBI; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALKEYPANELSORT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALKEYPANELSORT__CCTOR_OFFSET))();
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALKEYPANELSORT_START_OFFSET))(this);
		}

		::System::Void SetChangeDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALKEYPANELSORT_SETCHANGEDIRTY_OFFSET))(this);
		}

		static ::System::Int32 GDIDPELHKHI(::MoleMole::InputLogicEventType EEAIDMLFMIM)
		{
			return ((::System::Int32(*)(::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALKEYPANELSORT_GDIDPELHKHI_OFFSET))(EEAIDMLFMIM);
		}

		::System::Int32 JAIBPGHNDBO(::MoleMole::UIGeneralKeyPanelWidgetController* PCFDCCAFEGO, ::MoleMole::UIGeneralKeyPanelWidgetController* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::UIGeneralKeyPanelWidgetController*, ::MoleMole::UIGeneralKeyPanelWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALKEYPANELSORT_JAIBPGHNDBO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Void NPAGLNMJCGI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALKEYPANELSORT_NPAGLNMJCGI_OFFSET))(this);
		}
	};
}
