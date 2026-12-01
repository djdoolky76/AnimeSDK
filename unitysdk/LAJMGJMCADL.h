#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

#define LAJMGJMCADL_EKGCKOCFPBP_OFFSET UNITYSDK_OFFSET(0x168ED240)
#define LAJMGJMCADL_HDILLFLIACM_OFFSET UNITYSDK_OFFSET(0x168ED1E0)
#define LAJMGJMCADL_IJAHKAKOOBN_OFFSET UNITYSDK_OFFSET(0x168ED280)
#define LAJMGJMCADL_NJLPFAHAFDJ_OFFSET UNITYSDK_OFFSET(0x168ED180)
#define LAJMGJMCADL__CTOR_OFFSET UNITYSDK_OFFSET(0x168ED170)

inline static constexpr unsigned int LAJMGJMCADL_TypeDefinitionIndex = 63129;

class LAJMGJMCADL : public ::System::Object
{
public:
	::System::Boolean CLHGKCMIHJG; // 0x10
	::System::Byte _padding0[0x3];
	::MoleMole::HollowChessboard::HollowChessboardUID JHFBPHHFLPL; // 0x14
	::CFPNABEJPKF PHLAHGKEFEA; // 0x1C

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowChessboardUID FNDJFGOGKAO, ::CFPNABEJPKF EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + LAJMGJMCADL__CTOR_OFFSET))(this, FNDJFGOGKAO, EGAPOICJIBD);
	}

	::System::Void NJLPFAHAFDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJMGJMCADL_NJLPFAHAFDJ_OFFSET))(this);
	}

	::System::Void HDILLFLIACM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJMGJMCADL_HDILLFLIACM_OFFSET))(this);
	}

	::System::Void EKGCKOCFPBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJMGJMCADL_EKGCKOCFPBP_OFFSET))(this);
	}

	::System::Void IJAHKAKOOBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJMGJMCADL_IJAHKAKOOBN_OFFSET))(this);
	}
};
