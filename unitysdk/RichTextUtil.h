#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define RICHTEXTUTIL_ENCODECOLOR_OFFSET UNITYSDK_OFFSET(0xA064E70)
#define RICHTEXTUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA064E60)

inline static constexpr unsigned int RichTextUtil_TypeDefinitionIndex = 2462;

class RichTextUtil : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RICHTEXTUTIL__CTOR_OFFSET))(this);
	}

	static ::System::String* EncodeColor(::System::String* FF234AD3F764F6AB, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::String*(*)(::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RICHTEXTUTIL_ENCODECOLOR_OFFSET))(FF234AD3F764F6AB, E82EDB15B6C516A7);
	}
};
