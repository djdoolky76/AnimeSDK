#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANDBFNNEIPB;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define GHOPHHJHDEK_OMOLFDBHGJL_LKCHOMEPGEP_OFFSET UNITYSDK_OFFSET(0x16840950)
#define GHOPHHJHDEK_OMOLFDBHGJL__CTOR_OFFSET UNITYSDK_OFFSET(0x16840940)

inline static constexpr unsigned int GHOPHHJHDEK_OMOLFDBHGJL_TypeDefinitionIndex = 46862;

class GHOPHHJHDEK_OMOLFDBHGJL : public ::System::Object
{
public:
	::System::Int32 AOOGDJPNGNK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOPHHJHDEK_OMOLFDBHGJL__CTOR_OFFSET))(this);
	}

	::System::Void LKCHOMEPGEP(::ANDBFNNEIPB* GNJCHDIGIFI, ::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::ANDBFNNEIPB*, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + GHOPHHJHDEK_OMOLFDBHGJL_LKCHOMEPGEP_OFFSET))(this, GNJCHDIGIFI, GKLLGGAELNG);
	}
};
