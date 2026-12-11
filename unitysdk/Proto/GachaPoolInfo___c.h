#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GACHAPOOLINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6276F50)
#define PROTO_GACHAPOOLINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6276F70)
#define PROTO_GACHAPOOLINFO___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0x6276F80)

namespace Proto
{
	inline static constexpr unsigned int GachaPoolInfo___c_TypeDefinitionIndex = 26260;

	class GachaPoolInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaPoolInfo___c_TypeDefinitionIndex)->GetStaticField(0x120D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
