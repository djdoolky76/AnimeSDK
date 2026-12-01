#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIFishV2; }
namespace System { class Action; }

#define FEHJAFIBMEL_JBKLIPKIFJB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1403D710)
#define FEHJAFIBMEL_JBKLIPKIFJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1403D700)

inline static constexpr unsigned int FEHJAFIBMEL_JBKLIPKIFJB_TypeDefinitionIndex = 95375;

class FEHJAFIBMEL_JBKLIPKIFJB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHJAFIBMEL_JBKLIPKIFJB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUIFishV2* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIFishV2*))((::PBYTE)hIl2Cpp + FEHJAFIBMEL_JBKLIPKIFJB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
