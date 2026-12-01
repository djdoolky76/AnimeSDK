#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"
#include "unitysdk/NNOEKNOENGH.h"

#define CGDHCCHGGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E819A00)

inline static constexpr unsigned int CGDHCCHGGHM_TypeDefinitionIndex = 98172;

class CGDHCCHGGHM : public ::MPMMLPLOOAO
{
public:
	::NNOEKNOENGH KNIJMGMHKNA; // 0x10
	::NNOEKNOENGH GPMPDIGCOMM; // 0x18
	::System::UInt32 HJCGMCBJIIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDHCCHGGHM__CTOR_OFFSET))(this);
	}
};
