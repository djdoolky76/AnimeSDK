#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define BOFOEOILCHK_BGANKHKLAGM_OFFSET UNITYSDK_OFFSET(0x15AA4360)
#define BOFOEOILCHK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15AA3FC0)
#define BOFOEOILCHK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15AA3670)
#define BOFOEOILCHK_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x15AA3F10)
#define BOFOEOILCHK__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA3660)

inline static constexpr unsigned int BOFOEOILCHK_TypeDefinitionIndex = 65866;

class BOFOEOILCHK : public ::System::Object
{
public:
	::System::Single OFJBMCAPCML; // 0x10
	::UnityEngine::Vector3 BAIGNCNNCGE; // 0x14
	::UnityEngine::Vector3 ONBMFCPBJDD; // 0x20
	::System::Int32 JKIBGDACMKH; // 0x2C
	::UnityEngine::Vector3 PAOGNOMIPCM; // 0x30
	::UnityEngine::Vector3 KGEGDMLAGJP; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFOEOILCHK__CTOR_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BOFOEOILCHK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean LCDAJCPPOFO(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BOFOEOILCHK_LCDAJCPPOFO_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean BGANKHKLAGM(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BOFOEOILCHK_BGANKHKLAGM_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BOFOEOILCHK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
