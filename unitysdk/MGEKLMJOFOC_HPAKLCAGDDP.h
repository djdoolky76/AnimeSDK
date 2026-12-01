#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MGEKLMJOFOC_HPAKLCAGDDP_NDJDCEAFPIM_OFFSET UNITYSDK_OFFSET(0x1275C310)
#define MGEKLMJOFOC_HPAKLCAGDDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1275C300)

inline static constexpr unsigned int MGEKLMJOFOC_HPAKLCAGDDP_TypeDefinitionIndex = 75763;

class MGEKLMJOFOC_HPAKLCAGDDP : public ::System::Object
{
public:
	::System::Action* GDFOMOHHMOJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_HPAKLCAGDDP__CTOR_OFFSET))(this);
	}

	::System::Void NDJDCEAFPIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_HPAKLCAGDDP_NDJDCEAFPIM_OFFSET))(this);
	}
};
