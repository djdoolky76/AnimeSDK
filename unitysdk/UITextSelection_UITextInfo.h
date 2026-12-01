#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UITEXTSELECTION_UITEXTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0F0AD0)

inline static constexpr unsigned int UITextSelection_UITextInfo_TypeDefinitionIndex = 57165;

class UITextSelection_UITextInfo : public ::System::Object
{
public:
	::System::String* changeText; // 0x10
	::System::String* rawText; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITEXTSELECTION_UITEXTINFO__CTOR_OFFSET))(this);
	}
};
