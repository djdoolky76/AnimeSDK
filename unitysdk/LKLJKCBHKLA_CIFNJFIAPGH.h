#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardInteract; }
namespace System { class Action; }

#define LKLJKCBHKLA_CIFNJFIAPGH_FDNNPIKBFGC_OFFSET UNITYSDK_OFFSET(0x1681E2D0)
#define LKLJKCBHKLA_CIFNJFIAPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1681E2C0)

inline static constexpr unsigned int LKLJKCBHKLA_CIFNJFIAPGH_TypeDefinitionIndex = 77408;

class LKLJKCBHKLA_CIFNJFIAPGH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLJKCBHKLA_CIFNJFIAPGH__CTOR_OFFSET))(this);
	}

	::System::Void FDNNPIKBFGC(::MoleMole::Config::ConfigHollowChessboardInteract* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardInteract*))((::PBYTE)hIl2Cpp + LKLJKCBHKLA_CIFNJFIAPGH_FDNNPIKBFGC_OFFSET))(this, HBJOMBHDEDL);
	}
};
