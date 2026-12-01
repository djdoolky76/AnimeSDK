#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OMPBENEGIFP.h"

#define HAOKMBBNEGB_FBMLBLMIFOD_OFFSET UNITYSDK_OFFSET(0x18BF57B0)
#define HAOKMBBNEGB_HOJGBHEDCCC_OFFSET UNITYSDK_OFFSET(0x18BF59F0)
#define HAOKMBBNEGB_LNOJGKFIHKB_OFFSET UNITYSDK_OFFSET(0x18BF58C0)
#define HAOKMBBNEGB_MDELJLOEOED_OFFSET UNITYSDK_OFFSET(0x18BF5B10)

inline static constexpr unsigned int HAOKMBBNEGB_TypeDefinitionIndex = 46945;

class HAOKMBBNEGB : public ::System::Object
{
public:
	static ::System::Void FBMLBLMIFOD(::OMPBENEGIFP DHDOKOICJLO)
	{
		return ((::System::Void(*)(::OMPBENEGIFP))((::PBYTE)hIl2Cpp + HAOKMBBNEGB_FBMLBLMIFOD_OFFSET))(DHDOKOICJLO);
	}

	static ::System::Void LNOJGKFIHKB(::System::Int32 NPGNMGEEOHC)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + HAOKMBBNEGB_LNOJGKFIHKB_OFFSET))(NPGNMGEEOHC);
	}

	static ::System::Void HOJGBHEDCCC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HAOKMBBNEGB_HOJGBHEDCCC_OFFSET))();
	}

	static ::OMPBENEGIFP MDELJLOEOED(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OMPBENEGIFP(*)(::System::Int32))((::PBYTE)hIl2Cpp + HAOKMBBNEGB_MDELJLOEOED_OFFSET))(NPEBDKCKMOI);
	}
};
