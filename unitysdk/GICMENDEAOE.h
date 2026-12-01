#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPMEMAHLIAG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoEffectPluginTransform; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Renderer; }

#define GICMENDEAOE_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13B8F840)
#define GICMENDEAOE_KIMBDLDCAJJ_OFFSET UNITYSDK_OFFSET(0x13B8F960)
#define GICMENDEAOE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13B8F7F0)
#define GICMENDEAOE__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8F7E0)

inline static constexpr unsigned int GICMENDEAOE_TypeDefinitionIndex = 84288;

class GICMENDEAOE : public ::System::Object
{
public:
	::MoleMole::MonoEffectPluginTransform* EDGMJCAJPDM; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0x18
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x20
	::System::Collections::Generic::List_1<::KPMEMAHLIAG>* HJKDPAHFLIB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GICMENDEAOE__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GICMENDEAOE_OCBKAGJIFII_OFFSET))(this);
	}

	static ::GICMENDEAOE* FMPEKGHEDAM()
	{
		return ((::GICMENDEAOE*(*)())((::PBYTE)hIl2Cpp + GICMENDEAOE_FMPEKGHEDAM_OFFSET))();
	}

	static ::System::Void KIMBDLDCAJJ(::GICMENDEAOE* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::GICMENDEAOE*))((::PBYTE)hIl2Cpp + GICMENDEAOE_KIMBDLDCAJJ_OFFSET))(PHHDCIKMJBO);
	}
};
