#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFIGJHKBHNO.h"
#include "unitysdk/COMDBNFOJOF.h"

#define LFJHIPOHCIJ_CJNOPGDLDKI_OFFSET UNITYSDK_OFFSET(0x168FC020)
#define LFJHIPOHCIJ_HFGPEEOLKNI_OFFSET UNITYSDK_OFFSET(0x168FC1C0)
#define LFJHIPOHCIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168FBFA0)

inline static constexpr unsigned int LFJHIPOHCIJ_TypeDefinitionIndex = 72781;

class LFJHIPOHCIJ : public ::IFIGJHKBHNO
{
public:
	::System::Int32 AHADONEAGFB; // 0xD0

	::System::Void _ctor(::COMDBNFOJOF DFAEJKIBHIJ, ::System::Int32 OCALJOFKOIG, ::System::Int32 BPBJHJIJHGL)
	{
		return ((::System::Void(*)(::PVOID, ::COMDBNFOJOF, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LFJHIPOHCIJ__CTOR_OFFSET))(this, DFAEJKIBHIJ, OCALJOFKOIG, BPBJHJIJHGL);
	}

	::System::Void CJNOPGDLDKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJHIPOHCIJ_CJNOPGDLDKI_OFFSET))(this);
	}

	::System::Void HFGPEEOLKNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJHIPOHCIJ_HFGPEEOLKNI_OFFSET))(this);
	}
};
