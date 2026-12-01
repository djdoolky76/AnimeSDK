#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }

#define PFPKJAKJEAE_BGANKHKLAGM_OFFSET UNITYSDK_OFFSET(0x153918A0)
#define PFPKJAKJEAE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x153915F0)
#define PFPKJAKJEAE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15391970)
#define PFPKJAKJEAE_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x15391540)
#define PFPKJAKJEAE__CTOR_OFFSET UNITYSDK_OFFSET(0x15391530)

inline static constexpr unsigned int PFPKJAKJEAE_TypeDefinitionIndex = 83322;

class PFPKJAKJEAE : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* NOIBMFMJHLC; // 0x10
	::MoleMole::Config::DynamicFloat* CLNKAKKJGIA; // 0x18
	::MoleMole::Config::DynamicFloat* HIMMKKMFJGD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPKJAKJEAE__CTOR_OFFSET))(this);
	}

	::System::Boolean LCDAJCPPOFO(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PFPKJAKJEAE_LCDAJCPPOFO_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean BGANKHKLAGM(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PFPKJAKJEAE_BGANKHKLAGM_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PFPKJAKJEAE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PFPKJAKJEAE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
