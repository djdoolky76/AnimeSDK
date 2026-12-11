#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define E8438184F1FC35F9_E2351FA00F76BB91_OFFSET UNITYSDK_OFFSET(0xB507CB0)
#define E8438184F1FC35F9__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB507EB0)
#define E8438184F1FC35F9__CTOR_OFFSET UNITYSDK_OFFSET(0xB507E80)

inline static constexpr unsigned int E8438184F1FC35F9_TypeDefinitionIndex = 7735;

struct alignas(4) E8438184F1FC35F9
{
	::System::UInt64 B09BFB6CF67B0960; // 0x10
	::UnityEngine::Vector2 ABFC68F508E050EA; // 0x18
	::System::Single BFFF973AE0A5475F; // 0x20
	::System::Single B8C8D9480ED68F9F; // 0x24
	::UnityEngine::Rect F8EE353060686665; // 0x28
	::System::Boolean FD447F9F3C5EC7B5; // 0x38

	::System::Void _ctor(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Vector2 FDA3051A4860F5DD, ::System::Single EA24D89919E966DB, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E8438184F1FC35F9__CTOR_OFFSET))(this, FACD45542242DFC4, FDA3051A4860F5DD, EA24D89919E966DB, AD4685B9D31C01D3);
	}

	::System::Void _ctor_1(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Rect A8ED4D0DFAAA0FDA, ::System::Single EA24D89919E966DB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + E8438184F1FC35F9__CTOR_1_OFFSET))(this, FACD45542242DFC4, A8ED4D0DFAAA0FDA, EA24D89919E966DB);
	}

	::System::Single E2351FA00F76BB91(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector2& EC418B61D7338683)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + E8438184F1FC35F9_E2351FA00F76BB91_OFFSET))(this, F9EF1CDB5AE4F0DF, EC418B61D7338683);
	}
};
