#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Scripting::APIUpdating { class MovedFromAttribute; }
namespace UnityEngine::UIElements { class IUxmlFactory; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_GETMOVEDUICONTROLTYPENAME_OFFSET UNITYSDK_OFFSET(0x1520D370)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_GET_FACTORIES_OFFSET UNITYSDK_OFFSET(0x1520D2A0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_REGISTERENGINEFACTORIES_OFFSET UNITYSDK_OFFSET(0x1520D4A0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_REGISTERFACTORY_OFFSET UNITYSDK_OFFSET(0x1520CD20)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_REGISTERUSERFACTORIES_OFFSET UNITYSDK_OFFSET(0x1520FA70)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x1520FE90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementFactoryRegistry_TypeDefinitionIndex = 48831;

	class VisualElementFactoryRegistry : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUxmlFactory*>*>** StaticGet_s_Factories()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUxmlFactory*>*>**)Il2CppClass::FromTypeDefinitionIndex(VisualElementFactoryRegistry_TypeDefinitionIndex)->GetStaticField(0x2B148, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUxmlFactory*>*>** StaticGet_s_MovedTypesFactories()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUxmlFactory*>*>**)Il2CppClass::FromTypeDefinitionIndex(VisualElementFactoryRegistry_TypeDefinitionIndex)->GetStaticField(0x2B150, 2);
		}

		static ::System::Void RegisterFactory(::UnityEngine::UIElements::IUxmlFactory* B10EB17492707616)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IUxmlFactory*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_REGISTERFACTORY_OFFSET))(B10EB17492707616);
		}

		static ::System::Void RegisterEngineFactories()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_REGISTERENGINEFACTORIES_OFFSET))();
		}

		static ::System::Void RegisterUserFactories()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_REGISTERUSERFACTORIES_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUxmlFactory*>*>* get_factories()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUxmlFactory*>*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_GET_FACTORIES_OFFSET))();
		}

		static ::System::Boolean TryGetValue(::System::String* A66196A4A21319F8, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUxmlFactory*>*& AEE90D9C8D74D840)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IUxmlFactory*>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_TRYGETVALUE_OFFSET))(A66196A4A21319F8, AEE90D9C8D74D840);
		}

		static ::System::String* GetMovedUIControlTypeName(::System::Type* F001312809ED3B48, ::UnityEngine::Scripting::APIUpdating::MovedFromAttribute* A68ECB0769C8D4DC)
		{
			return ((::System::String*(*)(::System::Type*, ::UnityEngine::Scripting::APIUpdating::MovedFromAttribute*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFACTORYREGISTRY_GETMOVEDUICONTROLTYPENAME_OFFSET))(F001312809ED3B48, A68ECB0769C8D4DC);
		}
	};
}
