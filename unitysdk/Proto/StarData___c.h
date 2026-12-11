#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B9E240)
#define PROTO_STARDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6B9E260)
#define PROTO_STARDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6B9E270)

namespace Proto
{
	inline static constexpr unsigned int StarData___c_TypeDefinitionIndex = 33475;

	class StarData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarData___c_TypeDefinitionIndex)->GetStaticField(0x19A48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
