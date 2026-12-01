#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/GLNMGLJALAD.h"
#include "unitysdk/NJILIMKHCBP.h"
#include "unitysdk/NLPOADEIJCO.h"
#include "unitysdk/System/ValueType.h"

#define EDBAPODADPM__CTOR_OFFSET UNITYSDK_OFFSET(0x815F70)

inline static constexpr unsigned int EDBAPODADPM_TypeDefinitionIndex = 79386;

struct alignas(4) EDBAPODADPM
{
	::NLPOADEIJCO GEHFMIGCPDH; // 0x10
	::GLNMGLJALAD MBMBKFLMEOE; // 0x13C
	::NJILIMKHCBP LNPBOMAHAGC; // 0x160
	::System::Byte _padding0[0x4];
	::GGDFJOBIIIC FEEDDDAMIIJ; // 0x178
	::System::Boolean POKFLHMBANH; // 0x190
	::System::Boolean OHAMKPAGJHK; // 0x191
	::System::Boolean FCKCBIGOLHG; // 0x192
	::System::Byte _padding1[0x1];
	::System::Int32 FKAJMPIGLMA; // 0x194
	::System::Boolean FCLFMBGGCLK; // 0x198

	::System::Void _ctor(::NLPOADEIJCO& MIBBBBKOMKP, ::GLNMGLJALAD& LLPCOFJKANC, ::NJILIMKHCBP& CAGDOMNELAC, ::GGDFJOBIIIC LEGOLBNHNAI, ::System::Boolean GNGDFIPIFDF, ::System::Boolean FNHMGNCMBGF, ::System::Boolean ICOICDLEHGC, ::System::Int32 EGMDGICPJED, ::System::Boolean COMJKKNPPAM)
	{
		return ((::System::Void(*)(::PVOID, ::NLPOADEIJCO&, ::GLNMGLJALAD&, ::NJILIMKHCBP&, ::GGDFJOBIIIC, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EDBAPODADPM__CTOR_OFFSET))(this, MIBBBBKOMKP, LLPCOFJKANC, CAGDOMNELAC, LEGOLBNHNAI, GNGDFIPIFDF, FNHMGNCMBGF, ICOICDLEHGC, EGMDGICPJED, COMJKKNPPAM);
	}
};
