#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class FBHGBBPGIDE;
namespace System { template <typename T> class Action_1; }

#define FBHGBBPGIDE_DPEKANFMJDJ_PBMNIOFJMCM_OFFSET UNITYSDK_OFFSET(0x1ACA9470)
#define FBHGBBPGIDE_DPEKANFMJDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA9460)

inline static constexpr unsigned int FBHGBBPGIDE_DPEKANFMJDJ_TypeDefinitionIndex = 82473;

class FBHGBBPGIDE_DPEKANFMJDJ : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* KNAKCOEOIAH; // 0x10
	::FBHGBBPGIDE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DPEKANFMJDJ__CTOR_OFFSET))(this);
	}

	::System::Void PBMNIOFJMCM(::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DPEKANFMJDJ_PBMNIOFJMCM_OFFSET))(this, GLOKBHBFPLB);
	}
};
