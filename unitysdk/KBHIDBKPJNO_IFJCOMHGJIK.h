#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ABCEBOHIDJJ.h"

#define KBHIDBKPJNO_IFJCOMHGJIK_COMPARE_OFFSET UNITYSDK_OFFSET(0x16B7E610)
#define KBHIDBKPJNO_IFJCOMHGJIK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B7E680)

inline static constexpr unsigned int KBHIDBKPJNO_IFJCOMHGJIK_TypeDefinitionIndex = 64049;

class KBHIDBKPJNO_IFJCOMHGJIK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_IFJCOMHGJIK__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::ABCEBOHIDJJ CLNKAKKJGIA, ::ABCEBOHIDJJ NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::ABCEBOHIDJJ, ::ABCEBOHIDJJ))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_IFJCOMHGJIK_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
