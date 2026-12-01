#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NLPOADEIJCO__CTOR_OFFSET UNITYSDK_OFFSET(0x70F7E0)

inline static constexpr unsigned int NLPOADEIJCO_TypeDefinitionIndex = 83967;

struct alignas(4) NLPOADEIJCO
{
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 KPEIBCONAIB; // 0x14
	::UnityEngine::Vector3 NAJGGFLFNNG; // 0x20
	::UnityEngine::Matrix4x4 IJPCHGDFNNG; // 0x2C
	::UnityEngine::Matrix4x4 JEKJLPMCGGJ; // 0x6C
	::UnityEngine::Matrix4x4 HOCKPBABDHN; // 0xAC
	::UnityEngine::Matrix4x4 IMNHIIHEPDG; // 0xEC
	::UnityEngine::Vector2 AOADKGMALOD; // 0x12C
	::UnityEngine::Vector2 PGCBCPDFJLA; // 0x134

	::System::Void _ctor(::UnityEngine::Vector3 LCLPCOEIIFJ, ::UnityEngine::Vector3 BKGPHDJFPBN, ::UnityEngine::Matrix4x4& GJCJFPMCLED, ::UnityEngine::Matrix4x4& NMJEICPEMOH, ::UnityEngine::Matrix4x4& DFJMFLBKCLN, ::UnityEngine::Matrix4x4& AKNCHHEFJKL, ::UnityEngine::Vector2 JNABEHKALDA, ::UnityEngine::Vector2 NFLBHEFGCBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NLPOADEIJCO__CTOR_OFFSET))(this, LCLPCOEIIFJ, BKGPHDJFPBN, GJCJFPMCLED, NMJEICPEMOH, DFJMFLBKCLN, AKNCHHEFJKL, JNABEHKALDA, NFLBHEFGCBI);
	}
};
