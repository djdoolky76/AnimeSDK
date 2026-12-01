#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIFontSize; }
namespace System { class Action; }

#define HFEHHKPOOBJ_LBJLIJPIHMO_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1C7047D0)
#define HFEHHKPOOBJ_LBJLIJPIHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7047C0)

inline static constexpr unsigned int HFEHHKPOOBJ_LBJLIJPIHMO_TypeDefinitionIndex = 46762;

class HFEHHKPOOBJ_LBJLIJPIHMO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFEHHKPOOBJ_LBJLIJPIHMO__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUIFontSize* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIFontSize*))((::PBYTE)hIl2Cpp + HFEHHKPOOBJ_LBJLIJPIHMO_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
