#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYGADGETENTITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C8CFA0)
#define PROTO_ACTIVITYGADGETENTITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C8CFE0)
#define PROTO_ACTIVITYGADGETENTITYINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6C8CFF0)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetEntityInfo___c_TypeDefinitionIndex = 34065;

	class ActivityGadgetEntityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetEntityInfo___c_TypeDefinitionIndex)->GetStaticField(0x1A150, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
