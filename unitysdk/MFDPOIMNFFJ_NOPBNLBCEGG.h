#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collider; }

#define MFDPOIMNFFJ_NOPBNLBCEGG_AJCIKMBIPJF_OFFSET UNITYSDK_OFFSET(0x13DC83B0)
#define MFDPOIMNFFJ_NOPBNLBCEGG_KDAGOHJHKKB_OFFSET UNITYSDK_OFFSET(0x13DC83C0)
#define MFDPOIMNFFJ_NOPBNLBCEGG__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC83A0)

inline static constexpr unsigned int MFDPOIMNFFJ_NOPBNLBCEGG_TypeDefinitionIndex = 59219;

class MFDPOIMNFFJ_NOPBNLBCEGG : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* INNNPNHPBIO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_NOPBNLBCEGG__CTOR_OFFSET))(this);
	}

	::System::Void AJCIKMBIPJF(::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_NOPBNLBCEGG_AJCIKMBIPJF_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Void KDAGOHJHKKB(::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_NOPBNLBCEGG_KDAGOHJHKKB_OFFSET))(this, AKKLNKEOECJ);
	}
};
