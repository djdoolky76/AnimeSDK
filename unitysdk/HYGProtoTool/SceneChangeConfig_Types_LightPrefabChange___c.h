#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_LIGHTPREFABCHANGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72B98A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_LIGHTPREFABCHANGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72B98E0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_LIGHTPREFABCHANGE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x72B98F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfig_Types_LightPrefabChange___c_TypeDefinitionIndex = 36898;

	class SceneChangeConfig_Types_LightPrefabChange___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_LightPrefabChange___c_TypeDefinitionIndex)->GetStaticField(0x1D560, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_LIGHTPREFABCHANGE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_LIGHTPREFABCHANGE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_LIGHTPREFABCHANGE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
