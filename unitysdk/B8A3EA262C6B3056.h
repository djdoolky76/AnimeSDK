#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/ClientTriggerBase.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }

#define B8A3EA262C6B3056_B112785E6C04EC08_OFFSET UNITYSDK_OFFSET(0xB98E260)
#define B8A3EA262C6B3056_B7F9817007864F9F_OFFSET UNITYSDK_OFFSET(0xB98E1C0)
#define B8A3EA262C6B3056_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xB98E3A0)
#define B8A3EA262C6B3056_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB98E3C0)
#define B8A3EA262C6B3056__CTOR_OFFSET UNITYSDK_OFFSET(0xB98E3B0)

inline static constexpr unsigned int B8A3EA262C6B3056_TypeDefinitionIndex = 967;

class B8A3EA262C6B3056 : public ::miHoYo::HYG::AI::ClientTriggerBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8A3EA262C6B3056__CTOR_OFFSET))(this);
	}

	::System::Void B7F9817007864F9F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8A3EA262C6B3056_B7F9817007864F9F_OFFSET))(this);
	}

	::System::Void B112785E6C04EC08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8A3EA262C6B3056_B112785E6C04EC08_OFFSET))(this);
	}

	::System::Void BADDD21668EA8F40(::miHoYo::HYG::AI::NpcAffairTrigger* BB578268137759BE, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + B8A3EA262C6B3056_BADDD21668EA8F40_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* ADC88F0DDBBE0FFA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + B8A3EA262C6B3056_F86C5D467503C278_OFFSET))(this, E85323CF2D84D60D, ADC88F0DDBBE0FFA);
	}
};
