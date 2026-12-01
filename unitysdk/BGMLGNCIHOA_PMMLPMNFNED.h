#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_PMMLPMNFNED_NGLDCDKJAGM_OFFSET UNITYSDK_OFFSET(0x13ABCC50)
#define BGMLGNCIHOA_PMMLPMNFNED__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABCC40)

inline static constexpr unsigned int BGMLGNCIHOA_PMMLPMNFNED_TypeDefinitionIndex = 79323;

class BGMLGNCIHOA_PMMLPMNFNED : public ::System::Object
{
public:
	::System::Action* DEKKBICNMBA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_PMMLPMNFNED__CTOR_OFFSET))(this);
	}

	::System::Void NGLDCDKJAGM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_PMMLPMNFNED_NGLDCDKJAGM_OFFSET))(this, KGJJFADDCOI);
	}
};
