#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FEFC8D2404F0C74A_F118DC0E37277A53__CTOR_OFFSET UNITYSDK_OFFSET(0xC189020)

inline static constexpr unsigned int FEFC8D2404F0C74A_F118DC0E37277A53_TypeDefinitionIndex = 11793;

class FEFC8D2404F0C74A_F118DC0E37277A53 : public ::System::Object
{
public:
	::System::String* A4F77F67D85541F1; // 0x10
	::System::String* EA4F97DD668BF1E6; // 0x18

	::System::Void _ctor(::System::String* FF0DF5025148089D, ::System::String* AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FEFC8D2404F0C74A_F118DC0E37277A53__CTOR_OFFSET))(this, FF0DF5025148089D, AE218F7B6DB3A24C);
	}
};
