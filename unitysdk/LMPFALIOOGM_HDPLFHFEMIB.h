#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSummerTideTreasure; }
namespace System { class Action; }

#define LMPFALIOOGM_HDPLFHFEMIB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x131D0950)
#define LMPFALIOOGM_HDPLFHFEMIB__CTOR_OFFSET UNITYSDK_OFFSET(0x131D0940)

inline static constexpr unsigned int LMPFALIOOGM_HDPLFHFEMIB_TypeDefinitionIndex = 85888;

class LMPFALIOOGM_HDPLFHFEMIB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPFALIOOGM_HDPLFHFEMIB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigSummerTideTreasure* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSummerTideTreasure*))((::PBYTE)hIl2Cpp + LMPFALIOOGM_HDPLFHFEMIB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
