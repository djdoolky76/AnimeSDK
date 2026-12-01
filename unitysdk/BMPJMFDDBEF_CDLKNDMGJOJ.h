#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CMCHGKJMHBP;

#define BMPJMFDDBEF_CDLKNDMGJOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x181AEA00)

inline static constexpr unsigned int BMPJMFDDBEF_CDLKNDMGJOJ_TypeDefinitionIndex = 88549;

class BMPJMFDDBEF_CDLKNDMGJOJ : public ::System::Object
{
public:
	::CMCHGKJMHBP* AGFOIPONPCM; // 0x10
	::System::Int32 PDFCGNAECHC; // 0x18
	::System::Boolean KCDOOMGBJMN; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 JEGMFBFPEEL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPJMFDDBEF_CDLKNDMGJOJ__CTOR_OFFSET))(this);
	}
};
