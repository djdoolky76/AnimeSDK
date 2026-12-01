#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MGEKLMJOFOC_LIGAIBNJBCE_CCDHFIHOMEA_OFFSET UNITYSDK_OFFSET(0x1D36C7C0)
#define MGEKLMJOFOC_LIGAIBNJBCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D36C7B0)

inline static constexpr unsigned int MGEKLMJOFOC_LIGAIBNJBCE_TypeDefinitionIndex = 75755;

class MGEKLMJOFOC_LIGAIBNJBCE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18
	::System::Int32 IAJJINEEIPD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LIGAIBNJBCE__CTOR_OFFSET))(this);
	}

	::System::Void CCDHFIHOMEA(::System::Action* JCOKDHFACHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LIGAIBNJBCE_CCDHFIHOMEA_OFFSET))(this, JCOKDHFACHB);
	}
};
