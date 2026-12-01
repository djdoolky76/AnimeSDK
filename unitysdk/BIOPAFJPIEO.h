#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOECAFHHOE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BIOPAFJPIEO_EPHFABBJHJP_OFFSET UNITYSDK_OFFSET(0x15A86B60)
#define BIOPAFJPIEO_GDCGANFLPAD_OFFSET UNITYSDK_OFFSET(0x15A87380)
#define BIOPAFJPIEO_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x15A86840)
#define BIOPAFJPIEO_GJLPBFOOAMC_OFFSET UNITYSDK_OFFSET(0x15A86D00)
#define BIOPAFJPIEO_KJENMMCPFKD_OFFSET UNITYSDK_OFFSET(0x15A86FA0)
#define BIOPAFJPIEO_ONIKDFJLFPF_OFFSET UNITYSDK_OFFSET(0x15A86F20)
#define BIOPAFJPIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A86A80)

inline static constexpr unsigned int BIOPAFJPIEO_TypeDefinitionIndex = 86514;

class BIOPAFJPIEO : public ::EDOECAFHHOE
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*>* DJCKFGLJDGC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOPAFJPIEO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOPAFJPIEO_GFGGAGGCHJL_OFFSET))(this);
	}

	::System::Void EPHFABBJHJP(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + BIOPAFJPIEO_EPHFABBJHJP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void GJLPBFOOAMC(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + BIOPAFJPIEO_GJLPBFOOAMC_OFFSET))(this, NFFGCGIEKIO);
	}

	::MoleMole::HollowChessboard::HollowEntity* ONIKDFJLFPF()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOPAFJPIEO_ONIKDFJLFPF_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* KJENMMCPFKD(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + BIOPAFJPIEO_KJENMMCPFKD_OFFSET))(this, KIMAMACLKIK, NFFGCGIEKIO);
	}

	::System::Boolean GDCGANFLPAD(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*&))((::PBYTE)hIl2Cpp + BIOPAFJPIEO_GDCGANFLPAD_OFFSET))(this, NFFGCGIEKIO, FEJGHKDKIIL);
	}
};
