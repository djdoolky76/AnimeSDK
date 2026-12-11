#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BEHAVIOURTUTUCARDSTARTARGS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D70F0)
#define PROTO_BEHAVIOURTUTUCARDSTARTARGS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71D7130)
#define PROTO_BEHAVIOURTUTUCARDSTARTARGS___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x71D7140)

namespace Proto
{
	inline static constexpr unsigned int BehaviourTuTuCardStartArgs___c_TypeDefinitionIndex = 36431;

	class BehaviourTuTuCardStartArgs___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BehaviourTuTuCardStartArgs___c_TypeDefinitionIndex)->GetStaticField(0x1CE10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSTARTARGS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSTARTARGS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSTARTARGS___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
