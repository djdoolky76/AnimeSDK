#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEOCCUPYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7157370)
#define PROTO_WORLDSCENEOCCUPYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7157390)
#define PROTO_WORLDSCENEOCCUPYDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x71573A0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyData___c_TypeDefinitionIndex = 36093;

	class WorldSceneOccupyData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyData___c_TypeDefinitionIndex)->GetStaticField(0x1CCB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
