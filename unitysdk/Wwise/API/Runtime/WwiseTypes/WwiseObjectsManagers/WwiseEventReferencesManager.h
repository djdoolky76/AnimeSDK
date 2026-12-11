#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class WwiseEventReference;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_ADDREFERENCE_OFFSET UNITYSDK_OFFSET(0x616E2B0)
#define WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x616E220)
#define WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_REMOVEREFERENCE_OFFSET UNITYSDK_OFFSET(0x616E890)
#define WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_SETLANGUAGEANDRELOADLOCALIZEDBANKS_OFFSET UNITYSDK_OFFSET(0x616EFC0)
#define WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x616F080)
#define WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x616F030)

namespace Wwise::API::Runtime::WwiseTypes::WwiseObjectsManagers
{
	inline static constexpr unsigned int WwiseEventReferencesManager_TypeDefinitionIndex = 61360;

	class WwiseEventReferencesManager : public ::System::Object
	{
	public:
		static ::Wwise::API::Runtime::WwiseTypes::WwiseObjectsManagers::WwiseEventReferencesManager** StaticGet_instance()
		{
			return (::Wwise::API::Runtime::WwiseTypes::WwiseObjectsManagers::WwiseEventReferencesManager**)Il2CppClass::FromTypeDefinitionIndex(WwiseEventReferencesManager_TypeDefinitionIndex)->GetStaticField(0x8, 2);
		}
		::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::WwiseEventReference*>* m_wwiseEventReferences; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER__CTOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* SetLanguageAndReloadLocalizedBanks(::System::String* F4D425C4C953716C, ::System::Collections::Generic::List_1<::System::String*>* F917E568BE00B427)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_SETLANGUAGEANDRELOADLOCALIZEDBANKS_OFFSET))(this, F4D425C4C953716C, F917E568BE00B427);
		}

		static ::Wwise::API::Runtime::WwiseTypes::WwiseObjectsManagers::WwiseEventReferencesManager* get_Instance()
		{
			return ((::Wwise::API::Runtime::WwiseTypes::WwiseObjectsManagers::WwiseEventReferencesManager*(*)())((::PBYTE)hIl2Cpp + WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Void AddReference(::WwiseEventReference* AF0D48C16309B457)
		{
			return ((::System::Void(*)(::PVOID, ::WwiseEventReference*))((::PBYTE)hIl2Cpp + WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_ADDREFERENCE_OFFSET))(this, AF0D48C16309B457);
		}

		static ::System::Void set_Instance(::Wwise::API::Runtime::WwiseTypes::WwiseObjectsManagers::WwiseEventReferencesManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Wwise::API::Runtime::WwiseTypes::WwiseObjectsManagers::WwiseEventReferencesManager*))((::PBYTE)hIl2Cpp + WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		::System::Void RemoveReference(::WwiseEventReference* AF0D48C16309B457)
		{
			return ((::System::Void(*)(::PVOID, ::WwiseEventReference*))((::PBYTE)hIl2Cpp + WWISE_API_RUNTIME_WWISETYPES_WWISEOBJECTSMANAGERS_WWISEEVENTREFERENCESMANAGER_REMOVEREFERENCE_OFFSET))(this, AF0D48C16309B457);
		}
	};
}
