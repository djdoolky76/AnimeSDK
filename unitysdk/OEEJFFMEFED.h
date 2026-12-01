#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLGJPLDIIMN.h"
#include "unitysdk/EDOECAFHHOE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

class CGDFJLDDCHO;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OEEJFFMEFED_AGOKCPDJEBF_OFFSET UNITYSDK_OFFSET(0x150316D0)
#define OEEJFFMEFED_AOBCPDEPCLH_OFFSET UNITYSDK_OFFSET(0x15032830)
#define OEEJFFMEFED_ELCBKCDBEJP_OFFSET UNITYSDK_OFFSET(0x150323A0)
#define OEEJFFMEFED_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x15031620)
#define OEEJFFMEFED_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x150324D0)
#define OEEJFFMEFED_IGEGFFBGHOL_OFFSET UNITYSDK_OFFSET(0x150320A0)
#define OEEJFFMEFED_NOCINPCBNIJ_OFFSET UNITYSDK_OFFSET(0x15032140)
#define OEEJFFMEFED_OADENDIAKOJ_OFFSET UNITYSDK_OFFSET(0x15032B10)
#define OEEJFFMEFED_OEDIGBLBHNC_OFFSET UNITYSDK_OFFSET(0x15032230)
#define OEEJFFMEFED__CTOR_OFFSET UNITYSDK_OFFSET(0x150323F0)

inline static constexpr unsigned int OEEJFFMEFED_TypeDefinitionIndex = 46765;

class OEEJFFMEFED : public ::EDOECAFHHOE
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*>* EPFOBHFDHAN; // 0x10
	::CLGJPLDIIMN HCECAANPKDF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEJFFMEFED__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEJFFMEFED_GFGGAGGCHJL_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* AGOKCPDJEBF(::CGDFJLDDCHO* BABNIKIAOHL)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::CGDFJLDDCHO*))((::PBYTE)hIl2Cpp + OEEJFFMEFED_AGOKCPDJEBF_OFFSET))(this, BABNIKIAOHL);
	}

	::System::Void ELCBKCDBEJP(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + OEEJFFMEFED_ELCBKCDBEJP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void OEDIGBLBHNC(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + OEEJFFMEFED_OEDIGBLBHNC_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowChessboard::HollowEntity*>* IGEGFFBGHOL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowChessboard::HollowEntity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEJFFMEFED_IGEGFFBGHOL_OFFSET))(this);
	}

	::System::Void IFMPLEJCKCM(::System::UInt32 BFEEGKHFHNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEEJFFMEFED_IFMPLEJCKCM_OFFSET))(this, BFEEGKHFHNH);
	}

	::System::Void AOBCPDEPCLH(::MoleMole::HollowChessboard::HollowChessboardUID CABCAFEGANG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + OEEJFFMEFED_AOBCPDEPCLH_OFFSET))(this, CABCAFEGANG);
	}

	::MoleMole::HollowChessboard::HollowEntity* OADENDIAKOJ(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEEJFFMEFED_OADENDIAKOJ_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Boolean NOCINPCBNIJ(::CGDFJLDDCHO* BABNIKIAOHL, ::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CGDFJLDDCHO*, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + OEEJFFMEFED_NOCINPCBNIJ_OFFSET))(this, BABNIKIAOHL, KENLPGCAIPB);
	}
};
