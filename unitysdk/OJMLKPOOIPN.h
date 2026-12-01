#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBEJMDJHPBN.h"
#include "unitysdk/CMGBCMJOEFB.h"
#include "unitysdk/JJHFBCGIGAG.h"
#include "unitysdk/NPEANDLKLMO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define OJMLKPOOIPN_BGANKHKLAGM_OFFSET UNITYSDK_OFFSET(0x1926E380)
#define OJMLKPOOIPN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1926DD50)
#define OJMLKPOOIPN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1926E450)
#define OJMLKPOOIPN_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x1926FE10)
#define OJMLKPOOIPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1926DD40)

inline static constexpr unsigned int OJMLKPOOIPN_TypeDefinitionIndex = 72994;

class OJMLKPOOIPN : public ::System::Object
{
public:
	::System::String* NHFBFKDJCDG; // 0x10
	::System::String* GJGNPAOKIBD; // 0x18
	::System::String* FBDMMCBNPCJ; // 0x20
	::System::String* DIOGKMOBNNC; // 0x28
	::System::String* GGBDDLAHFCO; // 0x30
	::System::String* DGJBHLDGGLE; // 0x38
	::NPEANDLKLMO LKLGLBDJFHF; // 0x40
	::System::Single EGCGCMNDEGP; // 0x44
	::UnityEngine::Vector3 AKOEDEHLHLK; // 0x48
	::System::Single POEJKJKFLMF; // 0x54
	::UnityEngine::Vector3 OONOFBPCJOC; // 0x58
	::UnityEngine::Vector3 HFCHDBDLHFM; // 0x64
	::CMGBCMJOEFB GIGECKIOFPO; // 0x70
	::JJHFBCGIGAG OOOEBOOBDGC; // 0x74
	::UnityEngine::Vector3 MAFGMINNGFH; // 0x78
	::UnityEngine::Vector3 KDHAPOBBCEG; // 0x84
	::CBEJMDJHPBN KBNAPKHDCOF; // 0x90
	::UnityEngine::Vector3 CIHEKLOGMEM; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJMLKPOOIPN__CTOR_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OJMLKPOOIPN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean BGANKHKLAGM(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OJMLKPOOIPN_BGANKHKLAGM_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean LCDAJCPPOFO(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OJMLKPOOIPN_LCDAJCPPOFO_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OJMLKPOOIPN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
