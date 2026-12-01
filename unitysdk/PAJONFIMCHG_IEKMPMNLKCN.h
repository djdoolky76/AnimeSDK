#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAJONFIMCHG_IEKMPMNLKCN_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x165DBDA0)
#define PAJONFIMCHG_IEKMPMNLKCN_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x165DBC50)
#define PAJONFIMCHG_IEKMPMNLKCN_GFOLDFBMCGP_OFFSET UNITYSDK_OFFSET(0x165DBC70)
#define PAJONFIMCHG_IEKMPMNLKCN_GKJODDFDIKI_OFFSET UNITYSDK_OFFSET(0x165DBEE0)
#define PAJONFIMCHG_IEKMPMNLKCN_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x165DC110)
#define PAJONFIMCHG_IEKMPMNLKCN_OCLKNLJMLHB_OFFSET UNITYSDK_OFFSET(0x165DC1B0)
#define PAJONFIMCHG_IEKMPMNLKCN_RESET_OFFSET UNITYSDK_OFFSET(0x165DBAF0)
#define PAJONFIMCHG_IEKMPMNLKCN__CTOR_OFFSET UNITYSDK_OFFSET(0x165DBB90)

inline static constexpr unsigned int PAJONFIMCHG_IEKMPMNLKCN_TypeDefinitionIndex = 91732;

class PAJONFIMCHG_IEKMPMNLKCN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::MoleMole::GameplayTag>* CCGAIDBEDNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEKMPMNLKCN__CTOR_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEKMPMNLKCN_RESET_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEKMPMNLKCN_DCPBKDONDPA_OFFSET))(this);
	}

	::MoleMole::GameplayTag GFOLDFBMCGP(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::MoleMole::GameplayTag(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEKMPMNLKCN_GFOLDFBMCGP_OFFSET))(this, BKPCDAMPGJF);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEKMPMNLKCN_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Boolean GKJODDFDIKI(::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*& NMGOCLGNPFL, ::System::Boolean HJCFLBJGNCI, ::System::Boolean JJJBMLDFEPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEKMPMNLKCN_GKJODDFDIKI_OFFSET))(this, GDNBCIDDGGF, NMGOCLGNPFL, HJCFLBJGNCI, JJJBMLDFEPB);
	}

	::System::Void IFMPLEJCKCM(::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEKMPMNLKCN_IFMPLEJCKCM_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void OCLKNLJMLHB(::MoleMole::EntityHandle GLOKBHBFPLB, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEKMPMNLKCN_OCLKNLJMLHB_OFFSET))(this, GLOKBHBFPLB, GDNBCIDDGGF);
	}
};
