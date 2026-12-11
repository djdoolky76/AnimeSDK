#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXCREATURETAGNUMREWARDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x800F4E0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x800F500)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x800F510)

namespace Proto
{
	inline static constexpr unsigned int CodexCreatureTagNumRewardData___c_TypeDefinitionIndex = 40369;

	class CodexCreatureTagNumRewardData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureTagNumRewardData___c_TypeDefinitionIndex)->GetStaticField(0x203B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
