#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class CFFMJCOKGDI;
class FLIAIFKGEGI;
class NMOMPLONJMN;

#define NMOMPLONJMN_POFJDJNOLJC_CPKMNJNJLJH_OFFSET UNITYSDK_OFFSET(0x117D6B30)
#define NMOMPLONJMN_POFJDJNOLJC_FKNMFKPBKGI_OFFSET UNITYSDK_OFFSET(0x117D6A80)
#define NMOMPLONJMN_POFJDJNOLJC__CTOR_OFFSET UNITYSDK_OFFSET(0x117D6A70)

inline static constexpr unsigned int NMOMPLONJMN_POFJDJNOLJC_TypeDefinitionIndex = 47390;

class NMOMPLONJMN_POFJDJNOLJC : public ::System::Object
{
public:
	::NMOMPLONJMN* FNBOEMNMCMG; // 0x10
	::CFFMJCOKGDI* ANMDGFHDMEL; // 0x18
	::FLIAIFKGEGI* LJFDFDHPFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_POFJDJNOLJC__CTOR_OFFSET))(this);
	}

	::System::Void FKNMFKPBKGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_POFJDJNOLJC_FKNMFKPBKGI_OFFSET))(this);
	}

	::System::Void CPKMNJNJLJH(::MoleMole::HollowChessboard::HollowCell FDAPNEPCFHL, ::MoleMole::HollowChessboard::HollowCell FDEPEJKCAGA, ::MoleMole::HollowChessboard::HollowCell ENIMNEAAHJB, ::MoleMole::HollowChessboard::HollowCell MHLAEEAMMEA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_POFJDJNOLJC_CPKMNJNJLJH_OFFSET))(this, FDAPNEPCFHL, FDEPEJKCAGA, ENIMNEAAHJB, MHLAEEAMMEA);
	}
};
