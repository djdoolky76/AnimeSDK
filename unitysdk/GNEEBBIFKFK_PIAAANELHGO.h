#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FluffyUnderware::Curvy { class CurvySplineEventArgs; }
namespace System { class Action; }

#define GNEEBBIFKFK_PIAAANELHGO_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x15206700)
#define GNEEBBIFKFK_PIAAANELHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x152066F0)

inline static constexpr unsigned int GNEEBBIFKFK_PIAAANELHGO_TypeDefinitionIndex = 74463;

class GNEEBBIFKFK_PIAAANELHGO : public ::System::Object
{
public:
	::System::Action* HALLHOEIGDG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_PIAAANELHGO__CTOR_OFFSET))(this);
	}

	::System::Void HKFNEIOALAM(::FluffyUnderware::Curvy::CurvySplineEventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySplineEventArgs*))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_PIAAANELHGO_HKFNEIOALAM_OFFSET))(this, OOFOCBNMLHG);
	}
};
