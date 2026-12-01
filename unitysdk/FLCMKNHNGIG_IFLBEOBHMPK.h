#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FLCMKNHNGIG;
namespace MoleMole { class ConfigGalGameAvatarShowSettings; }

#define FLCMKNHNGIG_IFLBEOBHMPK_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x17EDB230)
#define FLCMKNHNGIG_IFLBEOBHMPK__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDB220)

inline static constexpr unsigned int FLCMKNHNGIG_IFLBEOBHMPK_TypeDefinitionIndex = 42093;

class FLCMKNHNGIG_IFLBEOBHMPK : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::FLCMKNHNGIG* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCMKNHNGIG_IFLBEOBHMPK__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::ConfigGalGameAvatarShowSettings* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigGalGameAvatarShowSettings*))((::PBYTE)hIl2Cpp + FLCMKNHNGIG_IFLBEOBHMPK_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
