#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NCFACJNOLOI_TypeDefinitionIndex = 50677;

enum class NCFACJNOLOI : ::System::UInt32
{
	Init = 1,
	Interrupt = 4096,
	FadeIn = 4,
	None = 0,
	Reach = 64,
	FadeOut = 8,
	Finish = 2048,
	Killed = 16384,
	Died = 32768,
	Invalid = 52224,
	Active = 124,
	RunFail = 1024,
	Resume = 16,
	Pause = 8192,
	Pending = 2,
	Inactive = 64512,
	Running = 32,
};
