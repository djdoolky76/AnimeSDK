#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class LHFJMKAPMGD;
namespace MoleMole { class ConfigRoleAvatarIcon; }

#define LHFJMKAPMGD_FHDINIDCJGL_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x13F3E7F0)
#define LHFJMKAPMGD_FHDINIDCJGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F3E7E0)

inline static constexpr unsigned int LHFJMKAPMGD_FHDINIDCJGL_TypeDefinitionIndex = 62305;

class LHFJMKAPMGD_FHDINIDCJGL : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::LHFJMKAPMGD* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJMKAPMGD_FHDINIDCJGL__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::ConfigRoleAvatarIcon* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigRoleAvatarIcon*))((::PBYTE)hIl2Cpp + LHFJMKAPMGD_FHDINIDCJGL_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
