#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEMAPPINGDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DBB680)
#define PROTO_WORLDSCENEMAPPINGDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DBB6C0)
#define PROTO_WORLDSCENEMAPPINGDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6DBB6D0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneMappingData___c_TypeDefinitionIndex = 26977;

	class WorldSceneMappingData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneMappingData___c_TypeDefinitionIndex)->GetStaticField(0x1B030, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
