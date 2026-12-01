#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;

#define PONOLIHLNIN_MLGFHGLMHEA__CTOR_OFFSET UNITYSDK_OFFSET(0x16618600)

inline static constexpr unsigned int PONOLIHLNIN_MLGFHGLMHEA_TypeDefinitionIndex = 63668;

class PONOLIHLNIN_MLGFHGLMHEA : public ::System::Object
{
public:
	::DKDEPLEBEDP* MDGNKOIMIDJ; // 0x10
	::System::Int32 KBDIPAIAKNE; // 0x18
	::System::Boolean MMIEKLLAAGK; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 OAMPIKEDDFP; // 0x20
	::System::Int32 MFDDIIEBLIP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONOLIHLNIN_MLGFHGLMHEA__CTOR_OFFSET))(this);
	}
};
