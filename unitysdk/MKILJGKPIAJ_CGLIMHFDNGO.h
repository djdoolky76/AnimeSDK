#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLevelResultPerforms; }
namespace System { class Action; }

#define MKILJGKPIAJ_CGLIMHFDNGO_BEGIIJMFKMO_OFFSET UNITYSDK_OFFSET(0x1427D1A0)
#define MKILJGKPIAJ_CGLIMHFDNGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1427D190)

inline static constexpr unsigned int MKILJGKPIAJ_CGLIMHFDNGO_TypeDefinitionIndex = 45029;

class MKILJGKPIAJ_CGLIMHFDNGO : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKILJGKPIAJ_CGLIMHFDNGO__CTOR_OFFSET))(this);
	}

	::System::Void BEGIIJMFKMO(::MoleMole::Config::ConfigLevelResultPerforms* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLevelResultPerforms*))((::PBYTE)hIl2Cpp + MKILJGKPIAJ_CGLIMHFDNGO_BEGIIJMFKMO_OFFSET))(this, HBJOMBHDEDL);
	}
};
