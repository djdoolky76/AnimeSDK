#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERNPCAFFAIRTRIGGERCOUNT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x688E2C0)
#define PROTO_PLAYERNPCAFFAIRTRIGGERCOUNT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x688E2E0)
#define PROTO_PLAYERNPCAFFAIRTRIGGERCOUNT___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x688E2F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcAffairTriggerCount___c_TypeDefinitionIndex = 31880;

	class PlayerNpcAffairTriggerCount___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcAffairTriggerCount___c_TypeDefinitionIndex)->GetStaticField(0x17758, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRTRIGGERCOUNT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRTRIGGERCOUNT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRTRIGGERCOUNT___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
