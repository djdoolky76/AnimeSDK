#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AF510A4A55439921__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BFAD60)
#define AF510A4A55439921__CTOR_OFFSET UNITYSDK_OFFSET(0x6BFAD50)

inline static constexpr unsigned int AF510A4A55439921_TypeDefinitionIndex = 33690;

class AF510A4A55439921 : public ::System::Attribute
{
public:
	::System::String* B375BA50684016DF; // 0x10
	::System::Int32 B19C2ED150CD1A7C; // 0x18

	::System::Void _ctor(::System::String* B375BA50684016DF, ::System::Int32 B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AF510A4A55439921__CTOR_OFFSET))(this, B375BA50684016DF, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_1(::System::String* B375BA50684016DF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AF510A4A55439921__CTOR_1_OFFSET))(this, B375BA50684016DF);
	}
};
