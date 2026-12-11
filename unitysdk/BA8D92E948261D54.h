#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define BA8D92E948261D54__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9A5020)
#define BA8D92E948261D54__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A5010)

inline static constexpr unsigned int BA8D92E948261D54_TypeDefinitionIndex = 61164;

class BA8D92E948261D54 : public ::System::Attribute
{
public:
	::System::String* B375BA50684016DF; // 0x10
	::System::Int32 B19C2ED150CD1A7C; // 0x18

	::System::Void _ctor(::System::String* B375BA50684016DF, ::System::Int32 B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BA8D92E948261D54__CTOR_OFFSET))(this, B375BA50684016DF, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_1(::System::String* B375BA50684016DF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BA8D92E948261D54__CTOR_1_OFFSET))(this, B375BA50684016DF);
	}
};
