#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EntityBlueprint/StateMachineEbpEvent.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class EDB8E3B286D50671;
namespace System { class String; }

#define MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE24370)
#define MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCE242B0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT_MATCHES_OFFSET UNITYSDK_OFFSET(0xCE241E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT_TRYGETSTATEPAIR_OFFSET UNITYSDK_OFFSET(0xCE24110)
#define MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCE24360)
#define MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE24100)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int StateMachineTransitionEvent_TypeDefinitionIndex = 16424;

	class StateMachineTransitionEvent : public ::miHoYo::HYG::EntityBlueprint::StateMachineEbpEvent
	{
	public:
		::System::String* targetStateName; // 0x40
		::System::String* sourceStateName; // 0x48
		::System::UInt32 _sourceStateHash; // 0x50
		::System::UInt32 _targetStateHash; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean TryGetStatePair(::System::UInt32& E6098C03FDA60134, ::System::UInt32& F9240F53318809D7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT_TRYGETSTATEPAIR_OFFSET))(this, E6098C03FDA60134, F9240F53318809D7);
		}

		::System::Boolean Matches(::EDB8E3B286D50671* F292D0538C50B485)
		{
			return ((::System::Boolean(*)(::PVOID, ::EDB8E3B286D50671*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT_MATCHES_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT_INITIALIZE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_STATEMACHINETRANSITIONEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
