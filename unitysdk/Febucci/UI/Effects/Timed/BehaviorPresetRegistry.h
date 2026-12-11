#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace Febucci::UI::Effects { class BehaviorScriptableBase; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_CONTAINSPRESET_OFFSET UNITYSDK_OFFSET(0xD2CCE80)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GETBEHAVIORBYPRESETNAME_OFFSET UNITYSDK_OFFSET(0xD2CD5D0)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GETEFFECTTYPES_OFFSET UNITYSDK_OFFSET(0xD2CD0B0)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GETPRESETNAMESBYTYPE_OFFSET UNITYSDK_OFFSET(0xD2CD2B0)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GETPRESETNAMES_OFFSET UNITYSDK_OFFSET(0xD2CD8B0)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GET_PRESETS_OFFSET UNITYSDK_OFFSET(0xD2CD0A0)
#define FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD2CD7E0)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int BehaviorPresetRegistry_TypeDefinitionIndex = 17933;

	class BehaviorPresetRegistry : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* presets; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean ContainsPreset(::System::String* EA9EE8E19D62426A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_CONTAINSPRESET_OFFSET))(this, EA9EE8E19D62426A);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_Presets()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GET_PRESETS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetEffectTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GETEFFECTTYPES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetPresetNamesByType(::System::String* EF226163A9D7AE1B)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GETPRESETNAMESBYTYPE_OFFSET))(this, EF226163A9D7AE1B);
		}

		::Febucci::UI::Effects::BehaviorScriptableBase* GetBehaviorByPresetName(::System::String* EA9EE8E19D62426A)
		{
			return ((::Febucci::UI::Effects::BehaviorScriptableBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GETBEHAVIORBYPRESETNAME_OFFSET))(this, EA9EE8E19D62426A);
		}

		::Il2CppArray<::System::String*>* GetPresetNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_BEHAVIORPRESETREGISTRY_GETPRESETNAMES_OFFSET))(this);
		}
	};
}
