#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYGADGETCHANGESTATERSPDATADESTROYED___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x673F5D0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSPDATADESTROYED___C__CTOR_OFFSET UNITYSDK_OFFSET(0x673F610)
#define PROTO_ACTIVITYGADGETCHANGESTATERSPDATADESTROYED___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x673F620)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetChangeStateRspDataDestroyed___c_TypeDefinitionIndex = 31350;

	class ActivityGadgetChangeStateRspDataDestroyed___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetChangeStateRspDataDestroyed___c_TypeDefinitionIndex)->GetStaticField(0x169B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSPDATADESTROYED___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSPDATADESTROYED___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSPDATADESTROYED___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
