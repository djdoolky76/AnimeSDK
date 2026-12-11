#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STANDUPBEHAVEINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FA0B20)
#define PROTO_STANDUPBEHAVEINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FA0B60)
#define PROTO_STANDUPBEHAVEINVOKEENTRY___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x7FA0B70)

namespace Proto
{
	inline static constexpr unsigned int StandUpBehaveInvokeEntry___c_TypeDefinitionIndex = 40076;

	class StandUpBehaveInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StandUpBehaveInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x20298, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
