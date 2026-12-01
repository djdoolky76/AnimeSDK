#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class DGDGCIIGGCO;
class FNMGOODDBBO;
namespace MoleMole { class HadalSettlementSubsystem; }
namespace System { class Action; }

#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x15115F30)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS5_0__REQUESTDUNGEONSETTLEMENT_B__0_OFFSET UNITYSDK_OFFSET(0x151198F0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS5_0__REQUESTDUNGEONSETTLEMENT_B__1_OFFSET UNITYSDK_OFFSET(0x15119AC0)

namespace MoleMole
{
	inline static constexpr unsigned int HadalSettlementSubsystem___c__DisplayClass5_0_TypeDefinitionIndex = 79555;

	class HadalSettlementSubsystem___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::FNMGOODDBBO* data; // 0x10
		::System::Action* onSettled; // 0x18
		::DGDGCIIGGCO* snapshot; // 0x20
		::MoleMole::HadalSettlementSubsystem* __4__this; // 0x28
		::System::Boolean giveUp; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestDungeonSettlement_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS5_0__REQUESTDUNGEONSETTLEMENT_B__0_OFFSET))(this);
		}

		::AGNEIAEDJAK* _RequestDungeonSettlement_b__1()
		{
			return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS5_0__REQUESTDUNGEONSETTLEMENT_B__1_OFFSET))(this);
		}
	};
}
