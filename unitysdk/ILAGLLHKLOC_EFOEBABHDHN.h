#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSideScrollingLevel; }
namespace System { class Action; }

#define ILAGLLHKLOC_EFOEBABHDHN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1CB3F8F0)
#define ILAGLLHKLOC_EFOEBABHDHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3F8E0)

inline static constexpr unsigned int ILAGLLHKLOC_EFOEBABHDHN_TypeDefinitionIndex = 94287;

class ILAGLLHKLOC_EFOEBABHDHN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAGLLHKLOC_EFOEBABHDHN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigSideScrollingLevel* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSideScrollingLevel*))((::PBYTE)hIl2Cpp + ILAGLLHKLOC_EFOEBABHDHN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
