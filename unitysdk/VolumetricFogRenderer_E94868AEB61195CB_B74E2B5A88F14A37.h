#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define VOLUMETRICFOGRENDERER_E94868AEB61195CB_B74E2B5A88F14A37__CTOR_OFFSET UNITYSDK_OFFSET(0x14D37390)

inline static constexpr unsigned int VolumetricFogRenderer_E94868AEB61195CB_B74E2B5A88F14A37_TypeDefinitionIndex = 47272;

struct alignas(8) VolumetricFogRenderer_E94868AEB61195CB_B74E2B5A88F14A37
{
	::System::String* F666991774866E89; // 0x10
	::System::Int32 F41F14E9A76ED938; // 0x18

	::System::Void _ctor(::System::String* E4A14B299BA7D990)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_E94868AEB61195CB_B74E2B5A88F14A37__CTOR_OFFSET))(this, E4A14B299BA7D990);
	}
};
