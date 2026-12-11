#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEOCCUPYOPERATION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ED79A0)
#define PROTO_WORLDSCENEOCCUPYOPERATION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED79C0)
#define PROTO_WORLDSCENEOCCUPYOPERATION___C___CCTOR_B__44_0_OFFSET UNITYSDK_OFFSET(0x7ED79D0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyOperation___c_TypeDefinitionIndex = 39589;

	class WorldSceneOccupyOperation___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperation___c_TypeDefinitionIndex)->GetStaticField(0x20048, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__44_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION___C___CCTOR_B__44_0_OFFSET))(this);
		}
	};
}
