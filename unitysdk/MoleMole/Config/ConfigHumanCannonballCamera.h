#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole::Config { class HumanCannonballCameraConfig; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x125B7BA0)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x125B7820)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x125B7610)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_RELOADFROMFILEASYNC_OFFSET UNITYSDK_OFFSET(0x125B8180)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_RELOADFROMFILE_OFFSET UNITYSDK_OFFSET(0x125B7E60)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA__CCTOR_OFFSET UNITYSDK_OFFSET(0x125B83F0)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x125B8290)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___BASE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x125B8490)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___BASE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x125B84A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHumanCannonballCamera_TypeDefinitionIndex = 47855;

	class ConfigHumanCannonballCamera : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HumanCannonballCameraConfig*>** StaticGet_RuntimeConfigs()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HumanCannonballCameraConfig*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHumanCannonballCamera_TypeDefinitionIndex)->GetStaticField(0x46E80);
		}
		// static const ::System::String* DefaultConfigKey; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HumanCannonballCameraConfig*>* DicHumanCannonballCameraConfig; // 0x58
		::System::Collections::Generic::List_1<::System::Object*>* KeyValueInfoList; // 0x60
		::System::Boolean _deserialized; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA__CCTOR_OFFSET))();
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		static ::MoleMole::Config::HumanCannonballCameraConfig* GetConfig(::System::String* key)
		{
			return ((::MoleMole::Config::HumanCannonballCameraConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_GETCONFIG_OFFSET))(key);
		}

		static ::System::Void ReloadFromFile(::System::Boolean isAsync, ::System::Action* complete)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_RELOADFROMFILE_OFFSET))(isAsync, complete);
		}

		static ::System::Void ReloadFromFileAsync(::System::Single progressSpan, ::System::Action_1<::System::Single>* moveOneStepCallback, ::System::Action_1<::System::String*>* finishCallback, ::System::String* dataName)
		{
			return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA_RELOADFROMFILEASYNC_OFFSET))(progressSpan, moveOneStepCallback, finishCallback, dataName);
		}

		::System::Void __base_OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___BASE_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void __base_OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___BASE_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
