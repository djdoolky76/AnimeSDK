#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDPDLFHABNJ.h"
#include "unitysdk/IAKNAPONIJD.h"
#include "unitysdk/JADONGHOJAL.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class DBHLMDCELAL;

#define FIOAIBGOECL_DJKGBJMINFG_OFFSET UNITYSDK_OFFSET(0x17ED02B0)
#define FIOAIBGOECL_IKDBEFDGADI_OFFSET UNITYSDK_OFFSET(0x17ED0330)
#define FIOAIBGOECL_NPKAGNCHGHC_OFFSET UNITYSDK_OFFSET(0x17ECFAA0)
#define FIOAIBGOECL__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECFA90)

inline static constexpr unsigned int FIOAIBGOECL_TypeDefinitionIndex = 50219;

class FIOAIBGOECL : public ::HDPDLFHABNJ
{
public:
	::System::Void _ctor(::DBHLMDCELAL* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::DBHLMDCELAL*))((::PBYTE)hIl2Cpp + FIOAIBGOECL__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::IAKNAPONIJD NPKAGNCHGHC()
	{
		return ((::IAKNAPONIJD(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOAIBGOECL_NPKAGNCHGHC_OFFSET))(this);
	}

	::JADONGHOJAL DJKGBJMINFG(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::JADONGHOJAL(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FIOAIBGOECL_DJKGBJMINFG_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Boolean IKDBEFDGADI(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Single& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::Single&))((::PBYTE)hIl2Cpp + FIOAIBGOECL_IKDBEFDGADI_OFFSET))(this, NFFGCGIEKIO, FEJGHKDKIIL);
	}
};
