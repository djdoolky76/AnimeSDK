#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/MatchResultErrorCode.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_MATCHRESULT_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x152849D0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int MatchResult_TypeDefinitionIndex = 49177;

	struct alignas(8) MatchResult
	{
		::UnityEngine::UIElements::StyleSheets::MatchResultErrorCode errorCode; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* errorValue; // 0x18

		::System::Boolean get_success()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_MATCHRESULT_GET_SUCCESS_OFFSET))(this);
		}
	};
}
