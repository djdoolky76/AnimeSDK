#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BAZZARGOODSBUYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67424D0)
#define PROTO_BAZZARGOODSBUYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67424F0)
#define PROTO_BAZZARGOODSBUYINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6742500)

namespace Proto
{
	inline static constexpr unsigned int BazzarGoodsBuyInfo___c_TypeDefinitionIndex = 31362;

	class BazzarGoodsBuyInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BazzarGoodsBuyInfo___c_TypeDefinitionIndex)->GetStaticField(0x16A10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARGOODSBUYINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
