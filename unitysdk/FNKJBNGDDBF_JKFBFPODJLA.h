#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigDigibooEffect; }
namespace System { class Action; }

#define FNKJBNGDDBF_JKFBFPODJLA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17EE5EA0)
#define FNKJBNGDDBF_JKFBFPODJLA__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE5B90)

inline static constexpr unsigned int FNKJBNGDDBF_JKFBFPODJLA_TypeDefinitionIndex = 41226;

class FNKJBNGDDBF_JKFBFPODJLA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKJBNGDDBF_JKFBFPODJLA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigDigibooEffect* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigDigibooEffect*))((::PBYTE)hIl2Cpp + FNKJBNGDDBF_JKFBFPODJLA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
