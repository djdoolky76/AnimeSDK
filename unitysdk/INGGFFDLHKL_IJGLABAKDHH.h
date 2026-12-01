#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigBuddyMisc; }

#define INGGFFDLHKL_IJGLABAKDHH_JDHLEJBPEDG_OFFSET UNITYSDK_OFFSET(0x1CB458C0)
#define INGGFFDLHKL_IJGLABAKDHH_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x1CB45970)
#define INGGFFDLHKL_IJGLABAKDHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB458B0)

inline static constexpr unsigned int INGGFFDLHKL_IJGLABAKDHH_TypeDefinitionIndex = 90103;

class INGGFFDLHKL_IJGLABAKDHH : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGGFFDLHKL_IJGLABAKDHH__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigBuddyMisc* JDHLEJBPEDG()
	{
		return ((::MoleMole::Config::ConfigBuddyMisc*(*)(::PVOID))((::PBYTE)hIl2Cpp + INGGFFDLHKL_IJGLABAKDHH_JDHLEJBPEDG_OFFSET))(this);
	}

	::System::Void NDHKDAILFHP(::MoleMole::Config::ConfigBuddyMisc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigBuddyMisc*))((::PBYTE)hIl2Cpp + INGGFFDLHKL_IJGLABAKDHH_NDHKDAILFHP_OFFSET))(this, HBJOMBHDEDL);
	}
};
