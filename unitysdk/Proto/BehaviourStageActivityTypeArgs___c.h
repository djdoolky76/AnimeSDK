#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE9500)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE9540)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6FE9550)

namespace Proto
{
	inline static constexpr unsigned int BehaviourStageActivityTypeArgs___c_TypeDefinitionIndex = 35273;

	class BehaviourStageActivityTypeArgs___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BehaviourStageActivityTypeArgs___c_TypeDefinitionIndex)->GetStaticField(0x1BA98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
