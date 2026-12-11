#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72B16E0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72B1720)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x72B1730)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfig_Types_BuildingAppend___c_TypeDefinitionIndex = 36885;

	class SceneChangeConfig_Types_BuildingAppend___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_BuildingAppend___c_TypeDefinitionIndex)->GetStaticField(0x1D530, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__58_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
