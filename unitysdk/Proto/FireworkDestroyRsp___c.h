#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FIREWORKDESTROYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E5B50)
#define PROTO_FIREWORKDESTROYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81E5B90)
#define PROTO_FIREWORKDESTROYRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x81E5BA0)

namespace Proto
{
	inline static constexpr unsigned int FireworkDestroyRsp___c_TypeDefinitionIndex = 28202;

	class FireworkDestroyRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FireworkDestroyRsp___c_TypeDefinitionIndex)->GetStaticField(0x20C00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
