#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityGlitchEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_CAKOLICBFLO_GEGEMBLHFBD_OFFSET UNITYSDK_OFFSET(0x187918D0)
#define POCFHCEDMHE_CAKOLICBFLO__CTOR_OFFSET UNITYSDK_OFFSET(0x187918C0)

inline static constexpr unsigned int POCFHCEDMHE_CAKOLICBFLO_TypeDefinitionIndex = 65481;

class POCFHCEDMHE_CAKOLICBFLO : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityGlitchEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CAKOLICBFLO__CTOR_OFFSET))(this);
	}

	::System::Void GEGEMBLHFBD(::MoleMole::Config::ConfigEntityGlitchEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityGlitchEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CAKOLICBFLO_GEGEMBLHFBD_OFFSET))(this, PBBGFHHBLLA);
	}
};
