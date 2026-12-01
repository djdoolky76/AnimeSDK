#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigPageCamera; }
namespace MoleMole::Config { class ConfigUICameraStretch; }

#define IHGIJHHAALD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB321E0)

inline static constexpr unsigned int IHGIJHHAALD_TypeDefinitionIndex = 52384;

class IHGIJHHAALD : public ::System::Object
{
public:
	::MoleMole::Config::ConfigUICameraStretch* IJBHIAOPJEK; // 0x10
	::MoleMole::Config::ConfigPageCamera* CEPLEECJFDG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGIJHHAALD__CTOR_OFFSET))(this);
	}
};
