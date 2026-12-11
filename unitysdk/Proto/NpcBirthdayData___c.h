#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCBIRTHDAYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6253D40)
#define PROTO_NPCBIRTHDAYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6253D60)
#define PROTO_NPCBIRTHDAYDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6253D70)

namespace Proto
{
	inline static constexpr unsigned int NpcBirthdayData___c_TypeDefinitionIndex = 26173;

	class NpcBirthdayData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayData___c_TypeDefinitionIndex)->GetStaticField(0x11688, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
