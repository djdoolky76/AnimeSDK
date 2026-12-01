#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole::Config { class HumanCannonCameraConfig; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x175F48A0)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x175F4480)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x175F4220)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_RELOADFROMFILEASYNC_OFFSET UNITYSDK_OFFSET(0x175F5200)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_RELOADFROMFILE_OFFSET UNITYSDK_OFFSET(0x175F4B50)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA__CCTOR_OFFSET UNITYSDK_OFFSET(0x175F5470)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x175F5310)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA___BASE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x175F5510)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA___BASE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x175F5520)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHumanCannonCamera_TypeDefinitionIndex = 73953;

	class ConfigHumanCannonCamera : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HumanCannonCameraConfig*>** StaticGet__dicRuntimeHumanCannonCameraConfig()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HumanCannonCameraConfig*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHumanCannonCamera_TypeDefinitionIndex)->GetStaticField(0x447D0);
		}
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HumanCannonCameraConfig*>* DicHumanCannonCameraConfig; // 0x58
		::System::Boolean _deserialized; // 0x60
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* KeyValueInfoList; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA__CCTOR_OFFSET))();
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		static ::MoleMole::Config::HumanCannonCameraConfig* GetConfig(::System::String* key)
		{
			return ((::MoleMole::Config::HumanCannonCameraConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_GETCONFIG_OFFSET))(key);
		}

		static ::System::Void ReloadFromFile(::System::Boolean isAsync, ::System::Action* complete)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_RELOADFROMFILE_OFFSET))(isAsync, complete);
		}

		static ::System::Void ReloadFromFileAsync(::System::Single progressSpan, ::System::Action_1<::System::Single>* moveOneStepCallback, ::System::Action_1<::System::String*>* finishCallback, ::System::String* dataName)
		{
			return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA_RELOADFROMFILEASYNC_OFFSET))(progressSpan, moveOneStepCallback, finishCallback, dataName);
		}

		::System::Void __base_OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA___BASE_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void __base_OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA___BASE_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
