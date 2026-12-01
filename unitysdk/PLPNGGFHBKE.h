#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOECAFHHOE.h"
#include "unitysdk/JKMBAEADMEJ.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class CGDFJLDDCHO;
class KIBOOLALJDA;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLPNGGFHBKE_BIIGJBFPGPF_OFFSET UNITYSDK_OFFSET(0x1CF2E660)
#define PLPNGGFHBKE_EOEMJBACLCF_OFFSET UNITYSDK_OFFSET(0x1CF2DE70)
#define PLPNGGFHBKE_FBPCINPANLL_1_OFFSET UNITYSDK_OFFSET(0x1CF2EB00)
#define PLPNGGFHBKE_FBPCINPANLL_OFFSET UNITYSDK_OFFSET(0x1CF2E080)
#define PLPNGGFHBKE_FJOKHELNNCP_OFFSET UNITYSDK_OFFSET(0x1CF2E520)
#define PLPNGGFHBKE_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x1CF2DDA0)
#define PLPNGGFHBKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF2DE20)

inline static constexpr unsigned int PLPNGGFHBKE_TypeDefinitionIndex = 95283;

class PLPNGGFHBKE : public ::EDOECAFHHOE
{
public:
	::JKMBAEADMEJ BKHBHAKMOLB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPNGGFHBKE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPNGGFHBKE_GFGGAGGCHJL_OFFSET))(this);
	}

	::System::Void EOEMJBACLCF(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLPNGGFHBKE_EOEMJBACLCF_OFFSET))(this, JDJHONKJOHM);
	}

	::MoleMole::HollowChessboard::HollowEntity* FBPCINPANLL(::MoleMole::HollowChessboard::HollowChessboardUID CNPPJGCHNJK, ::System::Int32 CHDBKJOFNKC, ::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::UInt32 FJDGPCHBCPB, ::System::Boolean KFCMIHLANGL)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + PLPNGGFHBKE_FBPCINPANLL_OFFSET))(this, CNPPJGCHNJK, CHDBKJOFNKC, BIOCAHKFBAA, FJDGPCHBCPB, KFCMIHLANGL);
	}

	::System::Void BIIGJBFPGPF(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::MoleMole::HollowChessboard::HollowChessboardUID CNPPJGCHNJK, ::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::Int32 CHDBKJOFNKC, ::System::Boolean KFCMIHLANGL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PLPNGGFHBKE_BIIGJBFPGPF_OFFSET))(this, GKLLGGAELNG, CNPPJGCHNJK, BIOCAHKFBAA, CHDBKJOFNKC, KFCMIHLANGL);
	}

	::MoleMole::HollowChessboard::HollowEntity* FBPCINPANLL_1(::KIBOOLALJDA* PHHDCIKMJBO, ::System::Boolean KFCMIHLANGL)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::KIBOOLALJDA*, ::System::Boolean))((::PBYTE)hIl2Cpp + PLPNGGFHBKE_FBPCINPANLL_1_OFFSET))(this, PHHDCIKMJBO, KFCMIHLANGL);
	}

	::MoleMole::HollowChessboard::HollowEntity* FJOKHELNNCP(::System::Int32 CHDBKJOFNKC, ::CGDFJLDDCHO* PHHDCIKMJBO)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::System::Int32, ::CGDFJLDDCHO*))((::PBYTE)hIl2Cpp + PLPNGGFHBKE_FJOKHELNNCP_OFFSET))(this, CHDBKJOFNKC, PHHDCIKMJBO);
	}
};
