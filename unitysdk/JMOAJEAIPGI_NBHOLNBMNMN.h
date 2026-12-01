#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JMOAJEAIPGI_NGGADLGOBPG;
namespace MoleMole::Config { class ConfigInteractEntry; }

#define JMOAJEAIPGI_NBHOLNBMNMN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18F1C4C0)
#define JMOAJEAIPGI_NBHOLNBMNMN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F1C4B0)

inline static constexpr unsigned int JMOAJEAIPGI_NBHOLNBMNMN_TypeDefinitionIndex = 55365;

class JMOAJEAIPGI_NBHOLNBMNMN : public ::System::Object
{
public:
	::JMOAJEAIPGI_NGGADLGOBPG* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_NBHOLNBMNMN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigInteractEntry* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigInteractEntry*))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_NBHOLNBMNMN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
