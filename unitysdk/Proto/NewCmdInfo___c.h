#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NEWCMDINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A32E40)
#define PROTO_NEWCMDINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A32E80)
#define PROTO_NEWCMDINFO___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6A32E90)

namespace Proto
{
	inline static constexpr unsigned int NewCmdInfo___c_TypeDefinitionIndex = 32919;

	class NewCmdInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NewCmdInfo___c_TypeDefinitionIndex)->GetStaticField(0x18DA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
