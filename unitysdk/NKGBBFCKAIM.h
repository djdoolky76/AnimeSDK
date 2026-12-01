#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AACNGDMKKDE.h"
#include "unitysdk/System/ValueType.h"

namespace FluffyUnderware::Curvy { class CurvySplineSegment; }
namespace MoleMole { class MonoAirBusSegment; }

#define NKGBBFCKAIM_EFEGGKFBPIA_OFFSET UNITYSDK_OFFSET(0x717920)
#define NKGBBFCKAIM_LMIJMODGMAJ_OFFSET UNITYSDK_OFFSET(0x717930)

inline static constexpr unsigned int NKGBBFCKAIM_TypeDefinitionIndex = 66242;

struct alignas(8) NKGBBFCKAIM
{
	::FluffyUnderware::Curvy::CurvySplineSegment* PLGNHLIFCKH; // 0x10
	::MoleMole::MonoAirBusSegment* ACEPOAMIJJO; // 0x18
	::System::Int32 JGEPCIMLLKM; // 0x20
	::System::Int32 LPMEDAPLIFA; // 0x24
	::System::Int32 KJJBJHNFCAA; // 0x28

	::AACNGDMKKDE EFEGGKFBPIA()
	{
		return ((::AACNGDMKKDE(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBBFCKAIM_EFEGGKFBPIA_OFFSET))(this);
	}

	::System::Boolean LMIJMODGMAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBBFCKAIM_LMIJMODGMAJ_OFFSET))(this);
	}
};
