#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x715D540)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x715D580)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x715D590)

namespace Proto
{
	inline static constexpr unsigned int NpcBirthdayDecorationSubmitRsp___c_TypeDefinitionIndex = 36116;

	class NpcBirthdayDecorationSubmitRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayDecorationSubmitRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CA50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
