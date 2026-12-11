#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/ClientTriggerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }

#define MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL_DES_OFFSET UNITYSDK_OFFSET(0xAFDC0B0)
#define MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFDBFE0)
#define MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL_INIT_OFFSET UNITYSDK_OFFSET(0xAFDBDF0)
#define MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL__CTOR_OFFSET UNITYSDK_OFFSET(0xAFDC210)
#define MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL__INIT_B__2_0_OFFSET UNITYSDK_OFFSET(0xAFDC220)
#define MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFDBDE0)
#define MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xAFDC0A0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int ClientTriggerInterval_TypeDefinitionIndex = 5805;

	class ClientTriggerInterval : public ::miHoYo::HYG::AI::ClientTriggerBase
	{
	public:
		::System::Int32 _timer; // 0x20
		::System::Single interval; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Init(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* ADC88F0DDBBE0FFA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL_INIT_OFFSET))(this, E85323CF2D84D60D, ADC88F0DDBBE0FFA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Init(::miHoYo::HYG::AI::NpcAffairTrigger* BB578268137759BE, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Des()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL_DES_OFFSET))(this);
		}

		::System::Void _Init_b__2_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERINTERVAL__INIT_B__2_0_OFFSET))(this);
		}
	};
}
