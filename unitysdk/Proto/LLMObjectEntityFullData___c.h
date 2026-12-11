#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMOBJECTENTITYFULLDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7112360)
#define PROTO_LLMOBJECTENTITYFULLDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71123A0)
#define PROTO_LLMOBJECTENTITYFULLDATA___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x71123B0)

namespace Proto
{
	inline static constexpr unsigned int LLMObjectEntityFullData___c_TypeDefinitionIndex = 35939;

	class LLMObjectEntityFullData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLMObjectEntityFullData___c_TypeDefinitionIndex)->GetStaticField(0x1C628, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
