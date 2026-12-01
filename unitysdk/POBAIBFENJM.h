#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCHLHJLMLIM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define POBAIBFENJM_BGANKHKLAGM_OFFSET UNITYSDK_OFFSET(0x1E18E640)
#define POBAIBFENJM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1E18DED0)
#define POBAIBFENJM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1E18E0F0)
#define POBAIBFENJM_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x1E18E590)
#define POBAIBFENJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18DEC0)

inline static constexpr unsigned int POBAIBFENJM_TypeDefinitionIndex = 71549;

class POBAIBFENJM : public ::System::Object
{
public:
	::System::Single MLOCLAFNHBJ; // 0x10
	::System::Single LBCNHCNDMHD; // 0x14
	::FCHLHJLMLIM HNJEDDFHKAB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBAIBFENJM__CTOR_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POBAIBFENJM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + POBAIBFENJM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean LCDAJCPPOFO(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POBAIBFENJM_LCDAJCPPOFO_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean BGANKHKLAGM(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + POBAIBFENJM_BGANKHKLAGM_OFFSET))(this, HJONGEBNAHE);
	}
};
