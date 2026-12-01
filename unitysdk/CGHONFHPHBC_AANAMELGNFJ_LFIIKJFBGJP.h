#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class Volume; }

#define CGHONFHPHBC_AANAMELGNFJ_LFIIKJFBGJP_HABMMKOFJLD_OFFSET UNITYSDK_OFFSET(0x1FA7D5E0)
#define CGHONFHPHBC_AANAMELGNFJ_LFIIKJFBGJP_HGGMBHJBDPO_OFFSET UNITYSDK_OFFSET(0x1FA7D2D0)
#define CGHONFHPHBC_AANAMELGNFJ_LFIIKJFBGJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7D2C0)

inline static constexpr unsigned int CGHONFHPHBC_AANAMELGNFJ_LFIIKJFBGJP_TypeDefinitionIndex = 98958;

class CGHONFHPHBC_AANAMELGNFJ_LFIIKJFBGJP : public ::System::Object
{
public:
	::UnityEngine::Rendering::Volume* EHIPABINMEE; // 0x10
	::NNOEKNOENGH BHADBGJELDI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHONFHPHBC_AANAMELGNFJ_LFIIKJFBGJP__CTOR_OFFSET))(this);
	}

	::NNOEKNOENGH HGGMBHJBDPO()
	{
		return ((::NNOEKNOENGH(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHONFHPHBC_AANAMELGNFJ_LFIIKJFBGJP_HGGMBHJBDPO_OFFSET))(this);
	}

	::System::Void HABMMKOFJLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHONFHPHBC_AANAMELGNFJ_LFIIKJFBGJP_HABMMKOFJLD_OFFSET))(this);
	}
};
