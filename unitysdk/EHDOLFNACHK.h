#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FILNBOLOHFM.h"
#include "unitysdk/FPODJEKEIMK.h"
#include "unitysdk/System/ValueType.h"

class DFFGEPEAHIN;
namespace System { class String; }

#define EHDOLFNACHK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x885780)
#define EHDOLFNACHK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x885770)
#define EHDOLFNACHK__CTOR_OFFSET UNITYSDK_OFFSET(0x885750)

inline static constexpr unsigned int EHDOLFNACHK_TypeDefinitionIndex = 67322;

struct alignas(8) EHDOLFNACHK
{
	::System::Int32 FLHKHLEIJLN; // 0x10
	::FPODJEKEIMK IBDLKOAMDNN; // 0x14
	::DFFGEPEAHIN* ICHNNCGMOPG; // 0x18
	::FILNBOLOHFM ABPFDBELJCL; // 0x20

	::System::Void _ctor(::System::Int32 NDPCGAOIKGD, ::FPODJEKEIMK HNGCCJNCCNC, ::DFFGEPEAHIN* HJONGEBNAHE, ::FILNBOLOHFM NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FPODJEKEIMK, ::DFFGEPEAHIN*, ::FILNBOLOHFM))((::PBYTE)hIl2Cpp + EHDOLFNACHK__CTOR_OFFSET))(this, NDPCGAOIKGD, HNGCCJNCCNC, HJONGEBNAHE, NNHAAHELAIG);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHDOLFNACHK_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHDOLFNACHK_BAFJFFOCDAC_OFFSET))(this);
	}
};
