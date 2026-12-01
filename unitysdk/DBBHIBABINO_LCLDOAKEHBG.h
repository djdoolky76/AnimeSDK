#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBBHIBABINO;
namespace System { class Action; }

#define DBBHIBABINO_LCLDOAKEHBG_FPGOCJDDMEB_OFFSET UNITYSDK_OFFSET(0x1AE5A0C0)
#define DBBHIBABINO_LCLDOAKEHBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5A0B0)

inline static constexpr unsigned int DBBHIBABINO_LCLDOAKEHBG_TypeDefinitionIndex = 42414;

class DBBHIBABINO_LCLDOAKEHBG : public ::System::Object
{
public:
	::DBBHIBABINO* FNBOEMNMCMG; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18
	::System::Action* ODLOLNKMBLE; // 0x20
	::System::Int32 JIHDGCFLHGI; // 0x28
	::System::Int32 HCODHJHDDGC; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_LCLDOAKEHBG__CTOR_OFFSET))(this);
	}

	::System::Void FPGOCJDDMEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_LCLDOAKEHBG_FPGOCJDDMEB_OFFSET))(this);
	}
};
