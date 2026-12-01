#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDBLBJBKPE.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JLPLHKONPAK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F8420)
#define JLPLHKONPAK__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8380)

inline static constexpr unsigned int JLPLHKONPAK_TypeDefinitionIndex = 90165;

struct alignas(8) JLPLHKONPAK
{
	::System::String* NHKEOFJCJNA; // 0x10
	::AJDBLBJBKPE EDLHIBBHHIK; // 0x18
	::System::Int32 BKPDKKLFJBB; // 0x1C
	::System::Boolean DAGNOMHJIHC; // 0x20

	::System::Void _ctor(::System::String* FGHEDIKNPOF, ::AJDBLBJBKPE MFGILDFELMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::AJDBLBJBKPE))((::PBYTE)hIl2Cpp + JLPLHKONPAK__CTOR_OFFSET))(this, FGHEDIKNPOF, MFGILDFELMP);
	}

	::System::Void _ctor_1(::System::String* FGHEDIKNPOF, ::AJDBLBJBKPE MFGILDFELMP, ::System::Int32 NIIJDBDNNBL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::AJDBLBJBKPE, ::System::Int32))((::PBYTE)hIl2Cpp + JLPLHKONPAK__CTOR_1_OFFSET))(this, FGHEDIKNPOF, MFGILDFELMP, NIIJDBDNNBL);
	}
};
