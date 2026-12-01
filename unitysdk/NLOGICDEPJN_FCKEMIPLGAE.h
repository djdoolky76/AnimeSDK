#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NLOGICDEPJN;
namespace MoleMole::Config { class ConfigEntitySharedAnimEvents; }

#define NLOGICDEPJN_FCKEMIPLGAE_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x11EF7AF0)
#define NLOGICDEPJN_FCKEMIPLGAE__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF7AE0)

inline static constexpr unsigned int NLOGICDEPJN_FCKEMIPLGAE_TypeDefinitionIndex = 47860;

class NLOGICDEPJN_FCKEMIPLGAE : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::NLOGICDEPJN* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOGICDEPJN_FCKEMIPLGAE__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigEntitySharedAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntitySharedAnimEvents*))((::PBYTE)hIl2Cpp + NLOGICDEPJN_FCKEMIPLGAE_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
