#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAvatarLayoutCameraMisc; }
namespace System { class Action; }

#define PMOMOMGECIK_DDDAOFLBHMA_PHOLPFPOLDC_OFFSET UNITYSDK_OFFSET(0x1F95C5A0)
#define PMOMOMGECIK_DDDAOFLBHMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95C590)

inline static constexpr unsigned int PMOMOMGECIK_DDDAOFLBHMA_TypeDefinitionIndex = 58445;

class PMOMOMGECIK_DDDAOFLBHMA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOMOMGECIK_DDDAOFLBHMA__CTOR_OFFSET))(this);
	}

	::System::Void PHOLPFPOLDC(::MoleMole::Config::ConfigAvatarLayoutCameraMisc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAvatarLayoutCameraMisc*))((::PBYTE)hIl2Cpp + PMOMOMGECIK_DDDAOFLBHMA_PHOLPFPOLDC_OFFSET))(this, HBJOMBHDEDL);
	}
};
