#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class IVideoPlayer; }

#define FNCAJPKKGHO_DGBKOMKMMAE_MCCKNAGBFCK_OFFSET UNITYSDK_OFFSET(0x1604A770)
#define FNCAJPKKGHO_DGBKOMKMMAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1604A760)

inline static constexpr unsigned int FNCAJPKKGHO_DGBKOMKMMAE_TypeDefinitionIndex = 58008;

class FNCAJPKKGHO_DGBKOMKMMAE : public ::System::Object
{
public:
	::MoleMole::IVideoPlayer* GGDGPHEOMPC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DGBKOMKMMAE__CTOR_OFFSET))(this);
	}

	::System::Boolean MCCKNAGBFCK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DGBKOMKMMAE_MCCKNAGBFCK_OFFSET))(this);
	}
};
