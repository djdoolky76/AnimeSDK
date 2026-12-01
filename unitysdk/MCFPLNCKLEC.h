#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MCFPLNCKLEC_TypeDefinitionIndex = 42216;

enum class MCFPLNCKLEC : ::System::Int32
{
	ReGetServerDispatch = 8,
	LoadAssets = 4,
	HotUpdate = 3,
	PrePatch = 1,
	ApplyParams = 6,
	None = 0,
	Waiting = 5,
	SdkInit = 7,
	Finish = 9,
	GetServerDispatch = 2,
};
