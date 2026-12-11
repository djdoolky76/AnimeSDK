#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COOKRECIPETRYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66A2210)
#define PROTO_COOKRECIPETRYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66A2250)
#define PROTO_COOKRECIPETRYRSP___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x66A2260)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeTryRsp___c_TypeDefinitionIndex = 30977;

	class CookRecipeTryRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeTryRsp___c_TypeDefinitionIndex)->GetStaticField(0x16058, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
