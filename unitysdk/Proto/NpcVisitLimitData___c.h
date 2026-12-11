#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCVISITLIMITDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD8B40)
#define PROTO_NPCVISITLIMITDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD8B80)
#define PROTO_NPCVISITLIMITDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6DD8B90)

namespace Proto
{
	inline static constexpr unsigned int NpcVisitLimitData___c_TypeDefinitionIndex = 27049;

	class NpcVisitLimitData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitLimitData___c_TypeDefinitionIndex)->GetStaticField(0x1AE48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
