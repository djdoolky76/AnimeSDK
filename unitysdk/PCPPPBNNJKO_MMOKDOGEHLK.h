#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class PCPPPBNNJKO;
namespace MoleMole::Config { class ConfigCameraCutsceneGroups; }

#define PCPPPBNNJKO_MMOKDOGEHLK_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x15061550)
#define PCPPPBNNJKO_MMOKDOGEHLK__CTOR_OFFSET UNITYSDK_OFFSET(0x15061540)

inline static constexpr unsigned int PCPPPBNNJKO_MMOKDOGEHLK_TypeDefinitionIndex = 75946;

class PCPPPBNNJKO_MMOKDOGEHLK : public ::System::Object
{
public:
	::PCPPPBNNJKO* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPPPBNNJKO_MMOKDOGEHLK__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigCameraCutsceneGroups* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraCutsceneGroups*))((::PBYTE)hIl2Cpp + PCPPPBNNJKO_MMOKDOGEHLK_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
