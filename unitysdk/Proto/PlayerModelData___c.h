#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERMODELDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73BAAE0)
#define PROTO_PLAYERMODELDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73BAB00)
#define PROTO_PLAYERMODELDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x73BAB10)

namespace Proto
{
	inline static constexpr unsigned int PlayerModelData___c_TypeDefinitionIndex = 37179;

	class PlayerModelData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerModelData___c_TypeDefinitionIndex)->GetStaticField(0x1DE98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERMODELDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERMODELDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERMODELDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
