#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HBBIBENMKIO_IKKIIMOLBFM_GPDLFJKEHLO_OFFSET UNITYSDK_OFFSET(0x1686DB10)
#define HBBIBENMKIO_IKKIIMOLBFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1686DB00)

inline static constexpr unsigned int HBBIBENMKIO_IKKIIMOLBFM_TypeDefinitionIndex = 66576;

class HBBIBENMKIO_IKKIIMOLBFM : public ::System::Object
{
public:
	::System::Action* ILEFDHGPKBL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBIBENMKIO_IKKIIMOLBFM__CTOR_OFFSET))(this);
	}

	::System::Void GPDLFJKEHLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBIBENMKIO_IKKIIMOLBFM_GPDLFJKEHLO_OFFSET))(this);
	}
};
