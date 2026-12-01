#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }

#define BFEPOMAJCDO_KCLJAJGCCFF__CTOR_OFFSET UNITYSDK_OFFSET(0x151B1090)

inline static constexpr unsigned int BFEPOMAJCDO_KCLJAJGCCFF_TypeDefinitionIndex = 89993;

class BFEPOMAJCDO_KCLJAJGCCFF : public ::System::Object
{
public:
	::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ; // 0x10
	::Foundation::ViewObject::ViewObjectHandle JBBEPABHJNI; // 0x18
	::System::Single EODLKHMNCLM; // 0x28
	::System::Single FMFNCMCILOL; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEPOMAJCDO_KCLJAJGCCFF__CTOR_OFFSET))(this);
	}
};
