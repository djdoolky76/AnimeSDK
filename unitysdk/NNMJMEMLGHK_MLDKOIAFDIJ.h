#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMHBBEOLIFE.h"
#include "unitysdk/System/Object.h"

class NNMJMEMLGHK;

#define NNMJMEMLGHK_MLDKOIAFDIJ_JBEOGAIBGLK_OFFSET UNITYSDK_OFFSET(0x128D7BC0)
#define NNMJMEMLGHK_MLDKOIAFDIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x140FBC00)

inline static constexpr unsigned int NNMJMEMLGHK_MLDKOIAFDIJ_TypeDefinitionIndex = 79465;

class NNMJMEMLGHK_MLDKOIAFDIJ : public ::System::Object
{
public:
	::NNMJMEMLGHK* FNBOEMNMCMG; // 0x10
	::CMHBBEOLIFE NNHAAHELAIG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJMEMLGHK_MLDKOIAFDIJ__CTOR_OFFSET))(this);
	}

	::System::Void JBEOGAIBGLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJMEMLGHK_MLDKOIAFDIJ_JBEOGAIBGLK_OFFSET))(this);
	}
};
