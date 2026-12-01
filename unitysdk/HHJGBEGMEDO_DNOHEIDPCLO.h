#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIUrbanMapTrackLineWidgetContext; }

#define HHJGBEGMEDO_DNOHEIDPCLO_DMKNCNLIOCB_OFFSET UNITYSDK_OFFSET(0x1164F0F0)
#define HHJGBEGMEDO_DNOHEIDPCLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1164F0E0)

inline static constexpr unsigned int HHJGBEGMEDO_DNOHEIDPCLO_TypeDefinitionIndex = 92942;

class HHJGBEGMEDO_DNOHEIDPCLO : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapTrackLineWidgetContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_DNOHEIDPCLO__CTOR_OFFSET))(this);
	}

	::System::Boolean DMKNCNLIOCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_DNOHEIDPCLO_DMKNCNLIOCB_OFFSET))(this);
	}
};
