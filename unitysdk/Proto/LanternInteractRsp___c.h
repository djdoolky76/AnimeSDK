#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LANTERNINTERACTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6794990)
#define PROTO_LANTERNINTERACTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67949D0)
#define PROTO_LANTERNINTERACTRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x67949E0)

namespace Proto
{
	inline static constexpr unsigned int LanternInteractRsp___c_TypeDefinitionIndex = 31576;

	class LanternInteractRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LanternInteractRsp___c_TypeDefinitionIndex)->GetStaticField(0x16AF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
