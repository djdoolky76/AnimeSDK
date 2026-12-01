#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Timeline/KFrameFieldType.h"

namespace System { class String; }

#define BIIJBBBIADA__CTOR_OFFSET UNITYSDK_OFFSET(0x181944F0)

inline static constexpr unsigned int BIIJBBBIADA_TypeDefinitionIndex = 88197;

class BIIJBBBIADA : public ::System::Object
{
public:
	::System::String* ILGCCLCKLBP; // 0x10
	::System::Single HPMPJDFOHEE; // 0x18
	::UnityEngine::Timeline::KFrameFieldType KCCDCCCDKCA; // 0x1C

	::System::Void _ctor(::UnityEngine::Timeline::KFrameFieldType KCCDCCCDKCA, ::System::String* ILGCCLCKLBP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::KFrameFieldType, ::System::String*))((::PBYTE)hIl2Cpp + BIIJBBBIADA__CTOR_OFFSET))(this, KCCDCCCDKCA, ILGCCLCKLBP);
	}
};
