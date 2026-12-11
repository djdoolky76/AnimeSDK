#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5921AAC95DE869A.h"

namespace miHoYo::HYG::DOAnimation { class DOHitEffectClip; }
namespace miHoYo::HYG::DOAnimation { class HitEffectConfigPlayOneshotVfx; }

#define AC2ECDA7D2BE0C86_EEB27CF86BCBFAAB_OFFSET UNITYSDK_OFFSET(0xAB671E0)
#define AC2ECDA7D2BE0C86__CTOR_OFFSET UNITYSDK_OFFSET(0xAB67530)

inline static constexpr unsigned int AC2ECDA7D2BE0C86_TypeDefinitionIndex = 4290;

class AC2ECDA7D2BE0C86
{
public:
	::System::Void _ctor(::miHoYo::HYG::DOAnimation::HitEffectConfigPlayOneshotVfx* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::HitEffectConfigPlayOneshotVfx*))((::PBYTE)hIl2Cpp + AC2ECDA7D2BE0C86__CTOR_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void EEB27CF86BCBFAAB(::miHoYo::HYG::DOAnimation::DOHitEffectClip* EB780E04E31A524D, ::Il2CppArray<::A5921AAC95DE869A>* A3CCDD72A34DAE04, ::System::Int32 BBADE8C0F6046688)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOHitEffectClip*, ::Il2CppArray<::A5921AAC95DE869A>*, ::System::Int32))((::PBYTE)hIl2Cpp + AC2ECDA7D2BE0C86_EEB27CF86BCBFAAB_OFFSET))(this, EB780E04E31A524D, A3CCDD72A34DAE04, BBADE8C0F6046688);
	}
};
