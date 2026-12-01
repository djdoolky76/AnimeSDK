#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIMainPageSkinShow; }
namespace System { class Action; }

#define JLEHFBMMKDF_MICBLMMAPPH_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18F18840)
#define JLEHFBMMKDF_MICBLMMAPPH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F18830)

inline static constexpr unsigned int JLEHFBMMKDF_MICBLMMAPPH_TypeDefinitionIndex = 87628;

class JLEHFBMMKDF_MICBLMMAPPH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEHFBMMKDF_MICBLMMAPPH__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUIMainPageSkinShow* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIMainPageSkinShow*))((::PBYTE)hIl2Cpp + JLEHFBMMKDF_MICBLMMAPPH_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
