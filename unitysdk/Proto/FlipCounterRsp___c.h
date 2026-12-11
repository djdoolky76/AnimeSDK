#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FLIPCOUNTERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7358B60)
#define PROTO_FLIPCOUNTERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7358BA0)
#define PROTO_FLIPCOUNTERRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7358BB0)

namespace Proto
{
	inline static constexpr unsigned int FlipCounterRsp___c_TypeDefinitionIndex = 27254;

	class FlipCounterRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FlipCounterRsp___c_TypeDefinitionIndex)->GetStaticField(0x1D908, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
