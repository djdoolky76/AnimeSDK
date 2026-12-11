#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F8FA0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71F8FC0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x71F8FD0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_ActivitySource___c_TypeDefinitionIndex = 36513;

	class WorldSceneOccupySource_Types_ActivitySource___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_ActivitySource___c_TypeDefinitionIndex)->GetStaticField(0x1D110, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
