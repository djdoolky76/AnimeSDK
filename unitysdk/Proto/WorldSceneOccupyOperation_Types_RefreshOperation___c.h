#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ED6B70)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED6BB0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7ED6BC0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyOperation_Types_RefreshOperation___c_TypeDefinitionIndex = 39583;

	class WorldSceneOccupyOperation_Types_RefreshOperation___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperation_Types_RefreshOperation___c_TypeDefinitionIndex)->GetStaticField(0x20060, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
