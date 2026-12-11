#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3B4E158ECE251EF.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Hash128.h"

class BFE9D5362DD88131;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

inline static constexpr unsigned int E41F43768AF7B6C9_E0D4C45AF025C458_TypeDefinitionIndex = 23982;

struct alignas(8) E41F43768AF7B6C9_E0D4C45AF025C458
{
	::BFE9D5362DD88131* AE8A6FB064F2BF42; // 0x10
	::UnityEngine::Hash128 A12A44A652B2D199; // 0x18
	::E3B4E158ECE251EF F4B6F80C5BA7AE4C; // 0x28
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* EFFBF7091E2067A1; // 0x30
};
