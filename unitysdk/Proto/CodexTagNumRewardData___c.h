#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXTAGNUMREWARDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF9CD0)
#define PROTO_CODEXTAGNUMREWARDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF9CF0)
#define PROTO_CODEXTAGNUMREWARDDATA___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x6BF9D00)

namespace Proto
{
	inline static constexpr unsigned int CodexTagNumRewardData___c_TypeDefinitionIndex = 33684;

	class CodexTagNumRewardData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexTagNumRewardData___c_TypeDefinitionIndex)->GetStaticField(0x19CC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
