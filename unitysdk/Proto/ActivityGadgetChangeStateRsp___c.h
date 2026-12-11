#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYGADGETCHANGESTATERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D17CC0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D17D00)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x7D17D10)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetChangeStateRsp___c_TypeDefinitionIndex = 38830;

	class ActivityGadgetChangeStateRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetChangeStateRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F140, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__43_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP___C___CCTOR_B__43_0_OFFSET))(this);
		}
	};
}
