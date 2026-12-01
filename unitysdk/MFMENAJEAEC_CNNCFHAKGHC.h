#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"

#define MFMENAJEAEC_CNNCFHAKGHC_DNLDKALHEFN_OFFSET UNITYSDK_OFFSET(0x131F1490)
#define MFMENAJEAEC_CNNCFHAKGHC_JGBBBEGEGJM_OFFSET UNITYSDK_OFFSET(0x131F0E90)
#define MFMENAJEAEC_CNNCFHAKGHC_MHAINPCDDGA_OFFSET UNITYSDK_OFFSET(0x131F1560)
#define MFMENAJEAEC_CNNCFHAKGHC_NIKNCIIMJKN_OFFSET UNITYSDK_OFFSET(0x131F13B0)
#define MFMENAJEAEC_CNNCFHAKGHC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x131F10A0)
#define MFMENAJEAEC_CNNCFHAKGHC__CTOR_OFFSET UNITYSDK_OFFSET(0x131F0E00)

inline static constexpr unsigned int MFMENAJEAEC_CNNCFHAKGHC_TypeDefinitionIndex = 58746;

class MFMENAJEAEC_CNNCFHAKGHC : public ::System::Object
{
public:
	::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* GNCDECIPFGK; // 0x10
	::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* GLLNEHACPLJ; // 0x18
	::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* PJCPJPJNBAH; // 0x20
	::Il2CppArray<::System::Object*>* GMHOIMJNBDA; // 0x28
	::MoleMole::Vector2Int IFBIOOHNBJE; // 0x30

	::System::Void _ctor(::System::Int32 FPKAHLPGPBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CNNCFHAKGHC__CTOR_OFFSET))(this, FPKAHLPGPBG);
	}

	::System::Int32 JGBBBEGEGJM(::MoleMole::HollowChessboard::HollowCell LAGLMGJEMLA)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CNNCFHAKGHC_JGBBBEGEGJM_OFFSET))(this, LAGLMGJEMLA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CNNCFHAKGHC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void NIKNCIIMJKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CNNCFHAKGHC_NIKNCIIMJKN_OFFSET))(this);
	}

	::System::Void DNLDKALHEFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CNNCFHAKGHC_DNLDKALHEFN_OFFSET))(this);
	}

	::System::Void MHAINPCDDGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CNNCFHAKGHC_MHAINPCDDGA_OFFSET))(this);
	}
};
