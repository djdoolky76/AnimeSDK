#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace NPCCrowd::Animation { class NPCUnionAnimator_NpcTransformCache; }

#define OMLCGFAIBGO_NADCBOJDFEH_DCBHPLPIAMD_OFFSET UNITYSDK_OFFSET(0x195837F0)
#define OMLCGFAIBGO_NADCBOJDFEH__CTOR_OFFSET UNITYSDK_OFFSET(0x195837E0)

inline static constexpr unsigned int OMLCGFAIBGO_NADCBOJDFEH_TypeDefinitionIndex = 85835;

class OMLCGFAIBGO_NADCBOJDFEH : public ::System::Object
{
public:
	::NPCCrowd::Animation::NPCUnionAnimator_NpcTransformCache* GMIFLPILJAI; // 0x10
	::NPCCrowd::Animation::NPCUnionAnimator_NpcTransformCache* GMMJEKPAHCJ; // 0x18
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NADCBOJDFEH__CTOR_OFFSET))(this);
	}

	::System::Void DCBHPLPIAMD(::UnityEngine::Vector3& PHOIBNJMCNB, ::UnityEngine::Vector3& PKBMFHDHNBN, ::UnityEngine::Vector3& BHJOONGOLPC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NADCBOJDFEH_DCBHPLPIAMD_OFFSET))(this, PHOIBNJMCNB, PKBMFHDHNBN, BHJOONGOLPC);
	}
};
