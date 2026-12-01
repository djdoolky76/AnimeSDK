#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIUrbanMapTrackLineWidgetContext; }

#define HHJGBEGMEDO_MELJLEJGPED_PBCCEPKGAOC_OFFSET UNITYSDK_OFFSET(0x178C9280)
#define HHJGBEGMEDO_MELJLEJGPED__CTOR_OFFSET UNITYSDK_OFFSET(0x178C9270)

inline static constexpr unsigned int HHJGBEGMEDO_MELJLEJGPED_TypeDefinitionIndex = 92948;

class HHJGBEGMEDO_MELJLEJGPED : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapTrackLineWidgetContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MELJLEJGPED__CTOR_OFFSET))(this);
	}

	::System::Boolean PBCCEPKGAOC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MELJLEJGPED_PBCCEPKGAOC_OFFSET))(this);
	}
};
