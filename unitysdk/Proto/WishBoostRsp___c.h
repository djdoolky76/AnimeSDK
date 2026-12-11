#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WISHBOOSTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68CE000)
#define PROTO_WISHBOOSTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68CE040)
#define PROTO_WISHBOOSTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x68CE050)

namespace Proto
{
	inline static constexpr unsigned int WishBoostRsp___c_TypeDefinitionIndex = 32015;

	class WishBoostRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WishBoostRsp___c_TypeDefinitionIndex)->GetStaticField(0x18128, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
