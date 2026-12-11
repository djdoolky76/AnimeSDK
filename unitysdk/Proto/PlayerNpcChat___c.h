#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERNPCCHAT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F6AF0)
#define PROTO_PLAYERNPCCHAT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81F6B10)
#define PROTO_PLAYERNPCCHAT___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x81F6B20)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcChat___c_TypeDefinitionIndex = 28257;

	class PlayerNpcChat___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcChat___c_TypeDefinitionIndex)->GetStaticField(0x20F58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
