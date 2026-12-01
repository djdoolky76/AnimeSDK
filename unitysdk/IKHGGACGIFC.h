#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOECAFHHOE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class LMIEDGKPDOF;
class NLLNJDHNEIM;
class OBNHCDKOFKN_GEAIMBDOFGE;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKHGGACGIFC_BFPBPOHADKA_1_OFFSET UNITYSDK_OFFSET(0x18E29110)
#define IKHGGACGIFC_BFPBPOHADKA_OFFSET UNITYSDK_OFFSET(0x18E288F0)
#define IKHGGACGIFC_EEIALCDAPPC_OFFSET UNITYSDK_OFFSET(0x18E28F00)
#define IKHGGACGIFC_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x18E28170)
#define IKHGGACGIFC_HFLGDNPILBF_OFFSET UNITYSDK_OFFSET(0x18E28520)
#define IKHGGACGIFC_NFEPICKADKP_OFFSET UNITYSDK_OFFSET(0x18E28CB0)
#define IKHGGACGIFC_PELHCJMBJOC_OFFSET UNITYSDK_OFFSET(0x18E283B0)
#define IKHGGACGIFC__CTOR_OFFSET UNITYSDK_OFFSET(0x18E282D0)

inline static constexpr unsigned int IKHGGACGIFC_TypeDefinitionIndex = 44082;

class IKHGGACGIFC : public ::EDOECAFHHOE
{
public:
	::NLLNJDHNEIM* GDGLDJKCMFO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHGGACGIFC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHGGACGIFC_GFGGAGGCHJL_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* PELHCJMBJOC(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + IKHGGACGIFC_PELHCJMBJOC_OFFSET))(this, PEFNCJPNLBA);
	}

	::System::Void HFLGDNPILBF(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA, ::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::LMIEDGKPDOF* HKCNCNEDJKM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowEntity*, ::LMIEDGKPDOF*))((::PBYTE)hIl2Cpp + IKHGGACGIFC_HFLGDNPILBF_OFFSET))(this, PEFNCJPNLBA, GKLLGGAELNG, HKCNCNEDJKM);
	}

	::System::Void BFPBPOHADKA(::MoleMole::HollowChessboard::HollowEntity* PCHEFDJMKBM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + IKHGGACGIFC_BFPBPOHADKA_OFFSET))(this, PCHEFDJMKBM);
	}

	::MoleMole::HollowChessboard::HollowEntity* NFEPICKADKP(::OBNHCDKOFKN_GEAIMBDOFGE* PGOLGDLLNDB)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::OBNHCDKOFKN_GEAIMBDOFGE*))((::PBYTE)hIl2Cpp + IKHGGACGIFC_NFEPICKADKP_OFFSET))(this, PGOLGDLLNDB);
	}

	::MoleMole::HollowChessboard::HollowEntity* EEIALCDAPPC(::OBNHCDKOFKN_GEAIMBDOFGE* PGOLGDLLNDB)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::OBNHCDKOFKN_GEAIMBDOFGE*))((::PBYTE)hIl2Cpp + IKHGGACGIFC_EEIALCDAPPC_OFFSET))(this, PGOLGDLLNDB);
	}

	::System::Boolean BFPBPOHADKA_1(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + IKHGGACGIFC_BFPBPOHADKA_1_OFFSET))(this, PEFNCJPNLBA);
	}
};
