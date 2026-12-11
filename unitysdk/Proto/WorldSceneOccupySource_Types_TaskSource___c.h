#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F7910)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71F7930)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x71F7940)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_TaskSource___c_TypeDefinitionIndex = 36509;

	class WorldSceneOccupySource_Types_TaskSource___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_TaskSource___c_TypeDefinitionIndex)->GetStaticField(0x1D138, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
