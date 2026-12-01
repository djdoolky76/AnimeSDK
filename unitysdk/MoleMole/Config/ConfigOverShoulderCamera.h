#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1C12E840)
#define MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1C12E480)
#define MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C12F0F0)
#define MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA___BASE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1C12F310)
#define MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA___BASE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1C12F320)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigOverShoulderCamera_TypeDefinitionIndex = 75294;

	class ConfigOverShoulderCamera : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::OverShoulderCameraConfig*>* OverShoulderCameraConfigDict; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*>* OverrideOverShoulderCameraConfigDict; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* KeyValueInfoList; // 0x68
		::System::Collections::Generic::List_1<::System::Object*>* KeyValueInfoList1; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA__CTOR_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void __base_OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA___BASE_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void __base_OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGOVERSHOULDERCAMERA___BASE_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
