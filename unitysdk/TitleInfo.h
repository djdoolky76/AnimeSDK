#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RectInfo.h"

namespace System { class String; }

#define TITLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9B9C900)

inline static constexpr unsigned int TitleInfo_TypeDefinitionIndex = 22354;

class TitleInfo : public ::RectInfo
{
public:
	::System::String* titlePath; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TITLEINFO__CTOR_OFFSET))(this);
	}
};
