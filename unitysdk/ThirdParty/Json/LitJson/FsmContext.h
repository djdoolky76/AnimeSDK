#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ThirdParty::Json::LitJson { class Lexer; }

#define THIRDPARTY_JSON_LITJSON_FSMCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD660550)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int FsmContext_TypeDefinitionIndex = 41608;

	class FsmContext : public ::System::Object
	{
	public:
		::ThirdParty::Json::LitJson::Lexer* L; // 0x10
		::System::Int32 StateStack; // 0x18
		::System::Int32 NextState; // 0x1C
		::System::Boolean Return; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_FSMCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
