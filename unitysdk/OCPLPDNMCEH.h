#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/GridDir.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class NAGDDKKNCPI;
namespace System { class String; }

#define OCPLPDNMCEH_APKHFKPDCKO_OFFSET UNITYSDK_OFFSET(0x14891930)
#define OCPLPDNMCEH_LPILEHHLAML_1_OFFSET UNITYSDK_OFFSET(0x14891A10)
#define OCPLPDNMCEH_LPILEHHLAML_OFFSET UNITYSDK_OFFSET(0x148915C0)
#define OCPLPDNMCEH_OKHBIPHDNPA_OFFSET UNITYSDK_OFFSET(0x14891800)

inline static constexpr unsigned int OCPLPDNMCEH_TypeDefinitionIndex = 66106;

class OCPLPDNMCEH : public ::System::Object
{
public:
	static ::System::Void LPILEHHLAML(::MoleMole::HollowChessboard::HollowChessboardUID EPOGINMHDPA, ::MoleMole::HollowChessboard::HollowCell POCCHEJGPKO, ::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + OCPLPDNMCEH_LPILEHHLAML_OFFSET))(EPOGINMHDPA, POCCHEJGPKO, MLMFCOCMPOI);
	}

	static ::System::Void APKHFKPDCKO(::System::String* GJAIDBBKNBF, ::NAGDDKKNCPI* BIHHOFDCHBE)
	{
		return ((::System::Void(*)(::System::String*, ::NAGDDKKNCPI*))((::PBYTE)hIl2Cpp + OCPLPDNMCEH_APKHFKPDCKO_OFFSET))(GJAIDBBKNBF, BIHHOFDCHBE);
	}

	static ::System::String* OKHBIPHDNPA(::Share::GridDir DPBNGNJPCCB)
	{
		return ((::System::String*(*)(::Share::GridDir))((::PBYTE)hIl2Cpp + OCPLPDNMCEH_OKHBIPHDNPA_OFFSET))(DPBNGNJPCCB);
	}

	static ::System::Void LPILEHHLAML_1(::MoleMole::HollowChessboard::HollowChessboardUID EPOGINMHDPA, ::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI, ::Share::GridDir DPBNGNJPCCB)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell, ::Share::GridDir))((::PBYTE)hIl2Cpp + OCPLPDNMCEH_LPILEHHLAML_1_OFFSET))(EPOGINMHDPA, MLMFCOCMPOI, DPBNGNJPCCB);
	}
};
