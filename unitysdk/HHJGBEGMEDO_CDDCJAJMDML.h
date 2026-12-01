#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIUrbanMapTrackLineWidgetContext; }

#define HHJGBEGMEDO_CDDCJAJMDML_LAPOBPIEIFM_OFFSET UNITYSDK_OFFSET(0x188BD400)
#define HHJGBEGMEDO_CDDCJAJMDML__CTOR_OFFSET UNITYSDK_OFFSET(0x188BD3F0)

inline static constexpr unsigned int HHJGBEGMEDO_CDDCJAJMDML_TypeDefinitionIndex = 92954;

class HHJGBEGMEDO_CDDCJAJMDML : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapTrackLineWidgetContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_CDDCJAJMDML__CTOR_OFFSET))(this);
	}

	::System::Boolean LAPOBPIEIFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_CDDCJAJMDML_LAPOBPIEIFM_OFFSET))(this);
	}
};
