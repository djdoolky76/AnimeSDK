#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHGIKPIEGGK_EFKBCEKOOEE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::MiniGame::BangbooPartyGame { class MonoBangbooPartyAIPathPoint; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::AI { class NavMeshPath; }

#define KHGIKPIEGGK_ICNCIMMDIDM__CTOR_OFFSET UNITYSDK_OFFSET(0x17E73D20)

inline static constexpr unsigned int KHGIKPIEGGK_ICNCIMMDIDM_TypeDefinitionIndex = 46302;

class KHGIKPIEGGK_ICNCIMMDIDM : public ::System::Object
{
public:
	::MoleMole::MiniGame::BangbooPartyGame::MonoBangbooPartyAIPathPoint* GAFOOCDANDJ; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::MiniGame::BangbooPartyGame::MonoBangbooPartyAIPathPoint*>* CAJKJEEOFMJ; // 0x18
	::MoleMole::Battle::Entity* ELMAOPIPKEG; // 0x20
	::MoleMole::MiniGame::BangbooPartyGame::MonoBangbooPartyAIPathPoint* NCKPBDMABCC; // 0x28
	::UnityEngine::AI::NavMeshPath* PNMFOKAHPHG; // 0x30
	::KHGIKPIEGGK_EFKBCEKOOEE CGJCECKNFLC; // 0x38
	::System::Boolean EJPCAAEODPE; // 0x3C
	::System::Boolean IPNHJDBEDFA; // 0x3D
	::System::Boolean DLAJJKMMPGP; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Single AJHIGDMCEJF; // 0x40
	::System::Single NFCMDAFOINP; // 0x44
	::System::Int32 CNFMGNOEGNA; // 0x48
	::System::Single ICJBCGMBDKB; // 0x4C
	::System::Single ELLEDDBIBDM; // 0x50
	::System::Single MOJBIBLKHFO; // 0x54
	::System::Single HMPNEGOAHLJ; // 0x58
	::System::Int32 JJMBLBKDDEK; // 0x5C
	::System::Single ELPOIMFGGAE; // 0x60
	::System::Single JNLCEONPDNM; // 0x64
	::System::Single MEGDEBMHDCP; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGIKPIEGGK_ICNCIMMDIDM__CTOR_OFFSET))(this);
	}
};
