#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIUrbanMapTrackLineWidgetContext; }

#define HHJGBEGMEDO_FBGNLJCNFMM_MNMIHMMGLBB_OFFSET UNITYSDK_OFFSET(0x1304AB40)
#define HHJGBEGMEDO_FBGNLJCNFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1304AB30)

inline static constexpr unsigned int HHJGBEGMEDO_FBGNLJCNFMM_TypeDefinitionIndex = 92953;

class HHJGBEGMEDO_FBGNLJCNFMM : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapTrackLineWidgetContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_FBGNLJCNFMM__CTOR_OFFSET))(this);
	}

	::System::Boolean MNMIHMMGLBB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_FBGNLJCNFMM_MNMIHMMGLBB_OFFSET))(this);
	}
};
