#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIGachaPortrait; }
namespace System { class Action; }

#define KJEPJHCDLHF_DOIJBOLCKKL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x10BAE420)
#define KJEPJHCDLHF_DOIJBOLCKKL__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAE410)

inline static constexpr unsigned int KJEPJHCDLHF_DOIJBOLCKKL_TypeDefinitionIndex = 42797;

class KJEPJHCDLHF_DOIJBOLCKKL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEPJHCDLHF_DOIJBOLCKKL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUIGachaPortrait* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIGachaPortrait*))((::PBYTE)hIl2Cpp + KJEPJHCDLHF_DOIJBOLCKKL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
