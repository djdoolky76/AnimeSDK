#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class LJLPAEIINPH;
namespace MoleMole::Config { class ConfigAvatarLayoutCamera; }

#define LJLPAEIINPH_EGHNDEPBGDI_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x14DC01D0)
#define LJLPAEIINPH_EGHNDEPBGDI__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC01C0)

inline static constexpr unsigned int LJLPAEIINPH_EGHNDEPBGDI_TypeDefinitionIndex = 46516;

class LJLPAEIINPH_EGHNDEPBGDI : public ::System::Object
{
public:
	::LJLPAEIINPH* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLPAEIINPH_EGHNDEPBGDI__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigAvatarLayoutCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAvatarLayoutCamera*))((::PBYTE)hIl2Cpp + LJLPAEIINPH_EGHNDEPBGDI_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
