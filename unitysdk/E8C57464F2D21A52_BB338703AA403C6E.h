#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define E8C57464F2D21A52_BB338703AA403C6E_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0xD3A4F70)
#define E8C57464F2D21A52_BB338703AA403C6E__CTOR_OFFSET UNITYSDK_OFFSET(0xD3A3660)

inline static constexpr unsigned int E8C57464F2D21A52_BB338703AA403C6E_TypeDefinitionIndex = 18270;

struct alignas(4) E8C57464F2D21A52_BB338703AA403C6E
{
	::System::Single BE821AEA28752116; // 0x10
	::System::Single E45CE7A56D9DD493; // 0x14

	::System::Void _ctor(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_BB338703AA403C6E__CTOR_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493);
	}

	::System::Boolean FC786C1502893C33(::System::Single F9ACC4BB8FA88FC2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E8C57464F2D21A52_BB338703AA403C6E_FC786C1502893C33_OFFSET))(this, F9ACC4BB8FA88FC2);
	}
};
