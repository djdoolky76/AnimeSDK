#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYJOININFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7115DF0)
#define PROTO_ACTIVITYJOININFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7115E30)
#define PROTO_ACTIVITYJOININFO___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x7115E40)

namespace Proto
{
	inline static constexpr unsigned int ActivityJoinInfo___c_TypeDefinitionIndex = 35948;

	class ActivityJoinInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityJoinInfo___c_TypeDefinitionIndex)->GetStaticField(0x1C910, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYJOININFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYJOININFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__40_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYJOININFO___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}
