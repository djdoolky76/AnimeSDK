#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FluffyUnderware::Curvy { class CurvySplineEventArgs; }
namespace System { class Action; }

#define BFEPOMAJCDO_PDNELEFIDOJ_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x12693F00)
#define BFEPOMAJCDO_PDNELEFIDOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12693EF0)

inline static constexpr unsigned int BFEPOMAJCDO_PDNELEFIDOJ_TypeDefinitionIndex = 89996;

class BFEPOMAJCDO_PDNELEFIDOJ : public ::System::Object
{
public:
	::System::Action* HALLHOEIGDG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEPOMAJCDO_PDNELEFIDOJ__CTOR_OFFSET))(this);
	}

	::System::Void HKFNEIOALAM(::FluffyUnderware::Curvy::CurvySplineEventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySplineEventArgs*))((::PBYTE)hIl2Cpp + BFEPOMAJCDO_PDNELEFIDOJ_HKFNEIOALAM_OFFSET))(this, OOFOCBNMLHG);
	}
};
