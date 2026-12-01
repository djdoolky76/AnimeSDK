#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }

#define GNEEBBIFKFK_LBPJEGLPJFP__CTOR_OFFSET UNITYSDK_OFFSET(0x11727EB0)

inline static constexpr unsigned int GNEEBBIFKFK_LBPJEGLPJFP_TypeDefinitionIndex = 74462;

class GNEEBBIFKFK_LBPJEGLPJFP : public ::System::Object
{
public:
	::MoleMole::EntityHandle GKLLGGAELNG; // 0x10
	::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ; // 0x20
	::Foundation::ViewObject::ViewObjectHandle JBBEPABHJNI; // 0x28
	::System::Single EODLKHMNCLM; // 0x38
	::System::Single FMFNCMCILOL; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_LBPJEGLPJFP__CTOR_OFFSET))(this);
	}
};
