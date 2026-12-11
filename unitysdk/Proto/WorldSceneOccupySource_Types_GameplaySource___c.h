#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_GAMEPLAYSOURCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F9810)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_GAMEPLAYSOURCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71F9830)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_GAMEPLAYSOURCE___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x71F9840)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_GameplaySource___c_TypeDefinitionIndex = 36517;

	class WorldSceneOccupySource_Types_GameplaySource___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_GameplaySource___c_TypeDefinitionIndex)->GetStaticField(0x1D130, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_GAMEPLAYSOURCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_GAMEPLAYSOURCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_GAMEPLAYSOURCE___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
