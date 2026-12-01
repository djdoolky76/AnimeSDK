#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int PHOGGDBHGIL_TypeDefinitionIndex = 59428;

enum class PHOGGDBHGIL : ::System::UInt16
{
	OnOpen = 2,
	OnEnable = 8,
	Custom = 256,
	OnHide = 32,
	OnClose = 64,
	OnShow = 4,
	OnInit = 1,
	OnDisable = 16,
	OnDestroy = 128,
	None = 0,
};
