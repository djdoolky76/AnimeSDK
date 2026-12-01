#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneHitWallEffect_RayAxis.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Transform; }

#define EIAMPOJINAC_BMIELAHOBDL_OFFSET UNITYSDK_OFFSET(0x1445D510)
#define EIAMPOJINAC_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1445D3F0)
#define EIAMPOJINAC_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1445DE20)
#define EIAMPOJINAC_NGKKPMJJJIK_OFFSET UNITYSDK_OFFSET(0x1445D9E0)
#define EIAMPOJINAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1445D4A0)

inline static constexpr unsigned int EIAMPOJINAC_TypeDefinitionIndex = 46042;

class EIAMPOJINAC : public ::LNPHFPJPOHO
{
public:
	::UnityEngine::Transform* PLIEOJJJCNG; // 0x90
	::UnityEngine::Transform* EMCDCFGKGPC; // 0x98
	::MoleMole::Battle::Entity* PEFAKPDIJDK; // 0xA0
	::UnityEngine::Transform* MEPBENPNANB; // 0xA8
	::System::Boolean BICJLBEIBIB; // 0xB0
	::System::Byte _padding0[0x3];
	::System::Single LKPDDLAJNHI; // 0xB4
	::System::Int32 POPFFEFAKPC; // 0xB8
	::MoleMole::Config::AnimatorZoneHitWallEffect_RayAxis NDCIJHKCLBB; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAMPOJINAC__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAMPOJINAC_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Boolean BMIELAHOBDL(::UnityEngine::Vector3& MGCHIPOCFEC, ::UnityEngine::Vector3& PLKLDCKINMA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EIAMPOJINAC_BMIELAHOBDL_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::Boolean NGKKPMJJJIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAMPOJINAC_NGKKPMJJJIK_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAMPOJINAC_DMCMALDCCNL_OFFSET))(this);
	}
};
