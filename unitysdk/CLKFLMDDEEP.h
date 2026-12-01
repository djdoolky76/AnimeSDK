#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLKFLMDDEEP_ALHPKNDHPEE_1_OFFSET UNITYSDK_OFFSET(0x18385290)
#define CLKFLMDDEEP_ALHPKNDHPEE_OFFSET UNITYSDK_OFFSET(0x18384F50)
#define CLKFLMDDEEP_MMCPGCKBCBJ_OFFSET UNITYSDK_OFFSET(0x18385080)

inline static constexpr unsigned int CLKFLMDDEEP_TypeDefinitionIndex = 72111;

class CLKFLMDDEEP : public ::System::Object
{
public:
	static ::System::Boolean ALHPKNDHPEE(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* MBCHHDDHAPB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + CLKFLMDDEEP_ALHPKNDHPEE_OFFSET))(MBCHHDDHAPB, NFFGCGIEKIO);
	}

	static ::System::Boolean ALHPKNDHPEE_1(::System::Int32 CFBMCOACGNF, ::System::Int32 FIMDGCCLIJC, ::System::Int32 EJGPHBOABCO, ::System::Int32 OBLDPCBHCMG, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + CLKFLMDDEEP_ALHPKNDHPEE_1_OFFSET))(CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG, NFFGCGIEKIO);
	}

	static ::System::Void MMCPGCKBCBJ(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* MBCHHDDHAPB, ::System::Int32& CFBMCOACGNF, ::System::Int32& FIMDGCCLIJC, ::System::Int32& EJGPHBOABCO, ::System::Int32& OBLDPCBHCMG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CLKFLMDDEEP_MMCPGCKBCBJ_OFFSET))(MBCHHDDHAPB, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}
};
