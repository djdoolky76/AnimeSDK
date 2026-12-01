#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIVirtualJoystick; }
namespace System { class Action; }

#define GKJGCKOEJCP_BCIEBJOGFDK_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x151FB130)
#define GKJGCKOEJCP_BCIEBJOGFDK__CTOR_OFFSET UNITYSDK_OFFSET(0x151FB120)

inline static constexpr unsigned int GKJGCKOEJCP_BCIEBJOGFDK_TypeDefinitionIndex = 74597;

class GKJGCKOEJCP_BCIEBJOGFDK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJGCKOEJCP_BCIEBJOGFDK__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUIVirtualJoystick* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIVirtualJoystick*))((::PBYTE)hIl2Cpp + GKJGCKOEJCP_BCIEBJOGFDK_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
