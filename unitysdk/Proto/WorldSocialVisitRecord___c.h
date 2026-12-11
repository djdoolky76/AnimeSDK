#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSOCIALVISITRECORD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6385210)
#define PROTO_WORLDSOCIALVISITRECORD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6385230)
#define PROTO_WORLDSOCIALVISITRECORD___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0x6385240)

namespace Proto
{
	inline static constexpr unsigned int WorldSocialVisitRecord___c_TypeDefinitionIndex = 29224;

	class WorldSocialVisitRecord___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialVisitRecord___c_TypeDefinitionIndex)->GetStaticField(0x13038, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
