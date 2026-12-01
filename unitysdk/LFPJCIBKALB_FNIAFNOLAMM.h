#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LFPJCIBKALB_FNIAFNOLAMM_HDAKAMJIHGH_OFFSET UNITYSDK_OFFSET(0x15A044E0)
#define LFPJCIBKALB_FNIAFNOLAMM__CTOR_OFFSET UNITYSDK_OFFSET(0x15A044D0)

inline static constexpr unsigned int LFPJCIBKALB_FNIAFNOLAMM_TypeDefinitionIndex = 85696;

class LFPJCIBKALB_FNIAFNOLAMM : public ::System::Object
{
public:
	::System::Action* IOJHGHCAKPM; // 0x10
	::System::Int32 FDNFEAKJIOE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_FNIAFNOLAMM__CTOR_OFFSET))(this);
	}

	::System::Void HDAKAMJIHGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_FNIAFNOLAMM_HDAKAMJIHGH_OFFSET))(this);
	}
};
