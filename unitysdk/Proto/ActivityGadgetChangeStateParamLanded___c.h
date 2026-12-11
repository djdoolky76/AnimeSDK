#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E2980)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62E29C0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x62E29D0)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetChangeStateParamLanded___c_TypeDefinitionIndex = 28820;

	class ActivityGadgetChangeStateParamLanded___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetChangeStateParamLanded___c_TypeDefinitionIndex)->GetStaticField(0x124F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
