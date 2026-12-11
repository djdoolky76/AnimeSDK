#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E8C57464F2D21A52_AA61015A41202688_AB46BB90A10F41F2_OFFSET UNITYSDK_OFFSET(0xD3A9860)
#define E8C57464F2D21A52_AA61015A41202688__CTOR_OFFSET UNITYSDK_OFFSET(0xD3A09E0)

inline static constexpr unsigned int E8C57464F2D21A52_AA61015A41202688_TypeDefinitionIndex = 18273;

class E8C57464F2D21A52_AA61015A41202688 : public ::System::Object
{
public:
	::System::String* A6EDCCE5D50F5870; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_AA61015A41202688__CTOR_OFFSET))(this);
	}

	::System::String* AB46BB90A10F41F2()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_AA61015A41202688_AB46BB90A10F41F2_OFFSET))(this);
	}
};
