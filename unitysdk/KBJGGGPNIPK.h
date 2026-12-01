#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELJLOACDBOG.h"
#include "unitysdk/ELJLOACDBOG_AMBMPNCEKFL.h"
#include "unitysdk/Foundation/AssetPath.h"

class JFPLNBDEDBL;
template <typename T> class OFFOKECEPFF_1;

#define KBJGGGPNIPK_CONMALLEICA_OFFSET UNITYSDK_OFFSET(0x10B83040)
#define KBJGGGPNIPK_KJBLMBDFDJL_OFFSET UNITYSDK_OFFSET(0x10B82E50)
#define KBJGGGPNIPK_LJEKFMIFAPO_OFFSET UNITYSDK_OFFSET(0x10B83130)
#define KBJGGGPNIPK_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x10B83300)
#define KBJGGGPNIPK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x10B82C00)
#define KBJGGGPNIPK__CTOR_OFFSET UNITYSDK_OFFSET(0x10B82E40)

inline static constexpr unsigned int KBJGGGPNIPK_TypeDefinitionIndex = 58632;

class KBJGGGPNIPK : public ::ELJLOACDBOG
{
public:
	::OFFOKECEPFF_1<::JFPLNBDEDBL*>* AFLAJODKHGL; // 0xB0
	::OFFOKECEPFF_1<::System::Boolean>* BGKMCLHKLDP; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJGGGPNIPK__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJGGGPNIPK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::Foundation::AssetPath KJBLMBDFDJL()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJGGGPNIPK_KJBLMBDFDJL_OFFSET))(this);
	}

	::ELJLOACDBOG_AMBMPNCEKFL CONMALLEICA()
	{
		return ((::ELJLOACDBOG_AMBMPNCEKFL(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJGGGPNIPK_CONMALLEICA_OFFSET))(this);
	}

	::System::Void LJEKFMIFAPO(::JFPLNBDEDBL* ELMAOPIPKEG)
	{
		return ((::System::Void(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + KBJGGGPNIPK_LJEKFMIFAPO_OFFSET))(this, ELMAOPIPKEG);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJGGGPNIPK_NPMKKNOLEGM_OFFSET))(this);
	}
};
