#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class DCJCNEAFMOK;
class MHIOOLIEMPL_EEDGIIAEPHD;

#define MHIOOLIEMPL_DNKODAMPBOO_POMHLDCKHPH_OFFSET UNITYSDK_OFFSET(0x15EA0820)
#define MHIOOLIEMPL_DNKODAMPBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x15EA0810)

inline static constexpr unsigned int MHIOOLIEMPL_DNKODAMPBOO_TypeDefinitionIndex = 76626;

class MHIOOLIEMPL_DNKODAMPBOO : public ::System::Object
{
public:
	::MHIOOLIEMPL_EEDGIIAEPHD* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_DNKODAMPBOO__CTOR_OFFSET))(this);
	}

	::System::Void POMHLDCKHPH(::DCJCNEAFMOK* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DCJCNEAFMOK*))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_DNKODAMPBOO_POMHLDCKHPH_OFFSET))(this, HBJOMBHDEDL);
	}
};
