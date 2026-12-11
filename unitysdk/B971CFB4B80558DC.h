#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5921AAC95DE869A.h"

class A80A164A130CB56B;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOHitEffectClip; }
namespace miHoYo::HYG::DOAnimation { class HitEffectConfigHitEvent; }

#define B971CFB4B80558DC_E0EB49DA9EC49255_OFFSET UNITYSDK_OFFSET(0xD1E0D20)
#define B971CFB4B80558DC_EEB27CF86BCBFAAB_OFFSET UNITYSDK_OFFSET(0xD1E07C0)
#define B971CFB4B80558DC__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E0EA0)

inline static constexpr unsigned int B971CFB4B80558DC_TypeDefinitionIndex = 17580;

class B971CFB4B80558DC
{
public:
	::System::Collections::Generic::List_1<::A80A164A130CB56B*>* FE7AB53403C4DFDD; // 0x18

	::System::Void _ctor(::miHoYo::HYG::DOAnimation::HitEffectConfigHitEvent* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::HitEffectConfigHitEvent*))((::PBYTE)hIl2Cpp + B971CFB4B80558DC__CTOR_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void EEB27CF86BCBFAAB(::miHoYo::HYG::DOAnimation::DOHitEffectClip* EB780E04E31A524D, ::Il2CppArray<::A5921AAC95DE869A>* A3CCDD72A34DAE04, ::System::Int32 BBADE8C0F6046688)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOHitEffectClip*, ::Il2CppArray<::A5921AAC95DE869A>*, ::System::Int32))((::PBYTE)hIl2Cpp + B971CFB4B80558DC_EEB27CF86BCBFAAB_OFFSET))(this, EB780E04E31A524D, A3CCDD72A34DAE04, BBADE8C0F6046688);
	}

	::System::Void E0EB49DA9EC49255(::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B971CFB4B80558DC_E0EB49DA9EC49255_OFFSET))(this, A8641AFB2F850245);
	}
};
