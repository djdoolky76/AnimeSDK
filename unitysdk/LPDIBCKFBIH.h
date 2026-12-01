#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int LPDIBCKFBIH_TypeDefinitionIndex = 46173;

enum class LPDIBCKFBIH : ::System::Int32
{
	Show = 0,
	Active = 3,
	Destory = 2,
	Deactive = 4,
	Hide = 1,
	ShowHeadHudOnly = 6,
	HideHeadHudOnly = 5,
	ShowToolbarHudOnly = 8,
	HideToolbarHudOnly = 7,
};
