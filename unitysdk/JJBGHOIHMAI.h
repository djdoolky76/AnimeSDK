#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMIIOLOFMFB.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class GCBCHJKOFNC;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJBGHOIHMAI_FHEONALAPON_OFFSET UNITYSDK_OFFSET(0x1791C810)
#define JJBGHOIHMAI_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x1791C400)
#define JJBGHOIHMAI_OKNFDGIPHAJ_OFFSET UNITYSDK_OFFSET(0x1791C820)
#define JJBGHOIHMAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1791C730)

inline static constexpr unsigned int JJBGHOIHMAI_TypeDefinitionIndex = 81249;

class JJBGHOIHMAI : public ::CMIIOLOFMFB
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>* IILEPKKMHOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBGHOIHMAI__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBGHOIHMAI_GFGGAGGCHJL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* FHEONALAPON()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBGHOIHMAI_FHEONALAPON_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* OKNFDGIPHAJ(::GCBCHJKOFNC* JLFHNIBCBKO, ::MoleMole::HollowChessboard::HollowChessboardUID CNPPJGCHNJK, ::MoleMole::HollowChessboard::HollowCell HDPKCLPOMHF)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::GCBCHJKOFNC*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + JJBGHOIHMAI_OKNFDGIPHAJ_OFFSET))(this, JLFHNIBCBKO, CNPPJGCHNJK, HDPKCLPOMHF);
	}
};
