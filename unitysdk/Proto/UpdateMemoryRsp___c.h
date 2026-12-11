#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEMEMORYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD2D30)
#define PROTO_UPDATEMEMORYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD2D70)
#define PROTO_UPDATEMEMORYRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7CD2D80)

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoryRsp___c_TypeDefinitionIndex = 38674;

	class UpdateMemoryRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoryRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F428, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
