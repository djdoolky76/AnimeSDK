#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SHOPLIMITDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6944E50)
#define PROTO_SHOPLIMITDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6944E90)
#define PROTO_SHOPLIMITDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6944EA0)

namespace Proto
{
	inline static constexpr unsigned int ShopLimitData___c_TypeDefinitionIndex = 32287;

	class ShopLimitData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShopLimitData___c_TypeDefinitionIndex)->GetStaticField(0x184E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
