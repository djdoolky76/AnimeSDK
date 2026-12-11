#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class IBaseUxmlObjectFactory; }

#define UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_GET_FACTORIES_OFFSET UNITYSDK_OFFSET(0x1527E690)
#define UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_REGISTERENGINEFACTORIES_OFFSET UNITYSDK_OFFSET(0x1527EC20)
#define UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_REGISTERFACTORY_OFFSET UNITYSDK_OFFSET(0x1527E140)
#define UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_REGISTERUSERFACTORIES_OFFSET UNITYSDK_OFFSET(0x1527E800)
#define UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_TRYGETFACTORIES_OFFSET UNITYSDK_OFFSET(0x1527E720)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlObjectFactoryRegistry_TypeDefinitionIndex = 49151;

	class UxmlObjectFactoryRegistry : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*>** StaticGet_s_Factories()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*>**)Il2CppClass::FromTypeDefinitionIndex(UxmlObjectFactoryRegistry_TypeDefinitionIndex)->GetStaticField(0x2B698, 2);
		}

		static ::System::Void RegisterFactory(::UnityEngine::UIElements::IBaseUxmlObjectFactory* B10EB17492707616)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IBaseUxmlObjectFactory*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_REGISTERFACTORY_OFFSET))(B10EB17492707616);
		}

		static ::System::Boolean TryGetFactories(::System::String* A66196A4A21319F8, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*& AEE90D9C8D74D840)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_TRYGETFACTORIES_OFFSET))(A66196A4A21319F8, AEE90D9C8D74D840);
		}

		static ::System::Void RegisterUserFactories()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_REGISTERUSERFACTORIES_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*>* get_factories()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_GET_FACTORIES_OFFSET))();
		}

		static ::System::Void RegisterEngineFactories()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLOBJECTFACTORYREGISTRY_REGISTERENGINEFACTORIES_OFFSET))();
		}
	};
}
