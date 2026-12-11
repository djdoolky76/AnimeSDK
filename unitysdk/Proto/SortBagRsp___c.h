#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SORTBAGRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D97200)
#define PROTO_SORTBAGRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D97240)
#define PROTO_SORTBAGRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6D97250)

namespace Proto
{
	inline static constexpr unsigned int SortBagRsp___c_TypeDefinitionIndex = 26874;

	class SortBagRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SortBagRsp___c_TypeDefinitionIndex)->GetStaticField(0x1AF38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
