#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class NMOMPLONJMN_GDHFJKCILNO;

#define NMOMPLONJMN_BGPDCCCOOHB_KHPKNEDFFKJ_OFFSET UNITYSDK_OFFSET(0x141049A0)
#define NMOMPLONJMN_BGPDCCCOOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x14104990)

inline static constexpr unsigned int NMOMPLONJMN_BGPDCCCOOHB_TypeDefinitionIndex = 47387;

class NMOMPLONJMN_BGPDCCCOOHB : public ::System::Object
{
public:
	::NMOMPLONJMN_GDHFJKCILNO* JOKIHLJDNPP; // 0x10
	::MoleMole::HollowChessboard::HollowCell JBACGLBGBND; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_BGPDCCCOOHB__CTOR_OFFSET))(this);
	}

	::System::Void KHPKNEDFFKJ(::MoleMole::HollowChessboard::HollowCell FDAPNEPCFHL, ::MoleMole::HollowChessboard::HollowCell FDEPEJKCAGA, ::MoleMole::HollowChessboard::HollowCell ENIMNEAAHJB, ::MoleMole::HollowChessboard::HollowCell MHLAEEAMMEA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_BGPDCCCOOHB_KHPKNEDFFKJ_OFFSET))(this, FDAPNEPCFHL, FDEPEJKCAGA, ENIMNEAAHJB, MHLAEEAMMEA);
	}
};
