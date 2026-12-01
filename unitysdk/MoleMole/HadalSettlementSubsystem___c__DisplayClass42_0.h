#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HadalSettlementSubsystem_HadalPostSettlementAction.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class ENIDGAPGBJO;
class FNMGOODDBBO;
class GMHONEMFMOG;
class IAPKJEGAJEK;
class MDCBEEEMEFL;
namespace MoleMole { class HadalSettlementSubsystem; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD3A290)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__TRYCOMPLETETIMEOUTANDTHEN_B__1_OFFSET UNITYSDK_OFFSET(0x1AD3A470)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__TRYCOMPLETETIMEOUTANDTHEN_B__2_OFFSET UNITYSDK_OFFSET(0x1AD3A780)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__TRYCOMPLETETIMEOUTANDTHEN_B__3_OFFSET UNITYSDK_OFFSET(0x1AD3A870)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__TRYCOMPLETETIMEOUTANDTHEN_G__ISCURRENTSETTLEMENT_0_OFFSET UNITYSDK_OFFSET(0x1AD3A2A0)

namespace MoleMole
{
	inline static constexpr unsigned int HadalSettlementSubsystem___c__DisplayClass42_0_TypeDefinitionIndex = 79557;

	class HadalSettlementSubsystem___c__DisplayClass42_0 : public ::System::Object
	{
	public:
		::AGNEIAEDJAK* dungeonRequest; // 0x10
		::MDCBEEEMEFL* game; // 0x18
		::GMHONEMFMOG* behavior; // 0x20
		::System::Func_1<::AGNEIAEDJAK*>* __9__3; // 0x28
		::MoleMole::HadalSettlementSubsystem* __4__this; // 0x30
		::IAPKJEGAJEK* roomRequest; // 0x38
		::ENIDGAPGBJO* sourceContext; // 0x40
		::FNMGOODDBBO* data; // 0x48
		::System::Action* __9__2; // 0x50
		::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction action; // 0x58
		::System::Boolean closeHandled; // 0x5C
		::System::Byte _padding0[0x3];
		::System::Int32 dungeonId; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _TryCompleteTimeoutAndThen_g__IsCurrentSettlement_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__TRYCOMPLETETIMEOUTANDTHEN_G__ISCURRENTSETTLEMENT_0_OFFSET))(this);
		}

		::System::Void _TryCompleteTimeoutAndThen_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__TRYCOMPLETETIMEOUTANDTHEN_B__1_OFFSET))(this);
		}

		::System::Void _TryCompleteTimeoutAndThen_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__TRYCOMPLETETIMEOUTANDTHEN_B__2_OFFSET))(this);
		}

		::AGNEIAEDJAK* _TryCompleteTimeoutAndThen_b__3()
		{
			return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__DISPLAYCLASS42_0__TRYCOMPLETETIMEOUTANDTHEN_B__3_OFFSET))(this);
		}
	};
}
