#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYGADGETCHANGESTATEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x640D090)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x640D0D0)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x640D0E0)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetChangeStateReq___c_TypeDefinitionIndex = 29571;

	class ActivityGadgetChangeStateReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetChangeStateReq___c_TypeDefinitionIndex)->GetStaticField(0x13280, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__43_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ___C___CCTOR_B__43_0_OFFSET))(this);
		}
	};
}
