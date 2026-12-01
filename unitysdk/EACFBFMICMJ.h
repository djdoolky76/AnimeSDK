#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EACFBFMICMJ_HMIBFPIPKGB.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Collider; }

inline static constexpr unsigned int EACFBFMICMJ_TypeDefinitionIndex = 71483;

struct alignas(8) EACFBFMICMJ
{
	::EACFBFMICMJ_HMIBFPIPKGB CAFHMMBAGMB; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Collider* EEBGKEBJIOD; // 0x18
	::UnityEngine::Collider* AMCEMEHGGBK; // 0x20
};
