#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDECOGLOBEDISPLAYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E05930)
#define PROTO_WORLDECOGLOBEDISPLAYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E05950)
#define PROTO_WORLDECOGLOBEDISPLAYDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6E05960)

namespace Proto
{
	inline static constexpr unsigned int WorldEcoglobeDisplayData___c_TypeDefinitionIndex = 34648;

	class WorldEcoglobeDisplayData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldEcoglobeDisplayData___c_TypeDefinitionIndex)->GetStaticField(0x1B360, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBEDISPLAYDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
