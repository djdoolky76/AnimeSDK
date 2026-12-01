#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class NMOMPLONJMN;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define NMOMPLONJMN_DPEKFEDDPKG_DCAKGMMGJDB_OFFSET UNITYSDK_OFFSET(0x137EAE70)
#define NMOMPLONJMN_DPEKFEDDPKG_LMLCNCHKBCA_OFFSET UNITYSDK_OFFSET(0x137EB030)
#define NMOMPLONJMN_DPEKFEDDPKG_LNLONOJIEEK_OFFSET UNITYSDK_OFFSET(0x137EAF70)
#define NMOMPLONJMN_DPEKFEDDPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x137EAE60)

inline static constexpr unsigned int NMOMPLONJMN_DPEKFEDDPKG_TypeDefinitionIndex = 47392;

class NMOMPLONJMN_DPEKFEDDPKG : public ::System::Object
{
public:
	::NMOMPLONJMN* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* NKCALPDMPEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_DPEKFEDDPKG__CTOR_OFFSET))(this);
	}

	::System::Void DCAKGMMGJDB(::MoleMole::HollowChessboard::HollowCell FDAPNEPCFHL, ::MoleMole::HollowChessboard::HollowCell FDEPEJKCAGA, ::MoleMole::HollowChessboard::HollowCell ENIMNEAAHJB, ::MoleMole::HollowChessboard::HollowCell MHLAEEAMMEA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_DPEKFEDDPKG_DCAKGMMGJDB_OFFSET))(this, FDAPNEPCFHL, FDEPEJKCAGA, ENIMNEAAHJB, MHLAEEAMMEA);
	}

	::System::Void LNLONOJIEEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_DPEKFEDDPKG_LNLONOJIEEK_OFFSET))(this);
	}

	::System::Void LMLCNCHKBCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_DPEKFEDDPKG_LMLCNCHKBCA_OFFSET))(this);
	}
};
