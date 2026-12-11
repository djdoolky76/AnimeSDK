#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_SCENEPREFABCHANGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72AB590)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_SCENEPREFABCHANGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72AB5D0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_SCENEPREFABCHANGE___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x72AB5E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfig_Types_ScenePrefabChange___c_TypeDefinitionIndex = 36876;

	class SceneChangeConfig_Types_ScenePrefabChange___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_ScenePrefabChange___c_TypeDefinitionIndex)->GetStaticField(0x1D580, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_SCENEPREFABCHANGE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_SCENEPREFABCHANGE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_SCENEPREFABCHANGE___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
