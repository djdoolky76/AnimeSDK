#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/EntityBodySize.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class Collider; }

#define CADDILKBBBK_AGMCADMHEEA_OFFSET UNITYSDK_OFFSET(0x84D1B0)
#define CADDILKBBBK_ALNBBABKJHG_OFFSET UNITYSDK_OFFSET(0x84D210)
#define CADDILKBBBK_BBAALHIGEMF_OFFSET UNITYSDK_OFFSET(0x84D180)
#define CADDILKBBBK_BIMLNNJLKCM_OFFSET UNITYSDK_OFFSET(0x84D1A0)
#define CADDILKBBBK_BPLCLJFKOKB_OFFSET UNITYSDK_OFFSET(0x84D290)
#define CADDILKBBBK_EHGCOAIIGFN_OFFSET UNITYSDK_OFFSET(0x84D1C0)
#define CADDILKBBBK_GMMOAHMFNCD_OFFSET UNITYSDK_OFFSET(0x84D2B0)
#define CADDILKBBBK_IDKMDPDKALA_OFFSET UNITYSDK_OFFSET(0x84D170)
#define CADDILKBBBK_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x84D150)
#define CADDILKBBBK_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x84D190)
#define CADDILKBBBK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x38E1A0)
#define CADDILKBBBK__CTOR_OFFSET UNITYSDK_OFFSET(0x84D130)

inline static constexpr unsigned int CADDILKBBBK_TypeDefinitionIndex = 54105;

struct alignas(4) CADDILKBBBK
{
	::System::UInt32 FAPACMPGGIO; // 0x10
	::UnityEngine::Vector3 FFBIDKOOKFO; // 0x14

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::System::Single GAIBLICHEMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + CADDILKBBBK__CTOR_OFFSET))(this, HJCGMCBJIIM, GAIBLICHEMB);
	}

	::System::Void _ctor_1(::System::UInt32 HJCGMCBJIIM, ::UnityEngine::Vector3 FEFLDILBLMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CADDILKBBBK__CTOR_1_OFFSET))(this, HJCGMCBJIIM, FEFLDILBLMD);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_JJCHOBDAPPK_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single IDKMDPDKALA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_IDKMDPDKALA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single BBAALHIGEMF(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_BBAALHIGEMF_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean PFNHGPFCJCD(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_PFNHGPFCJCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::Il2CppArray<::UnityEngine::Collider*>* BIMLNNJLKCM(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_BIMLNNJLKCM_OFFSET))(this, BPCOEFHKJDL);
	}

	::MoleMole::Battle::EntityBodySize AGMCADMHEEA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::MoleMole::Battle::EntityBodySize(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_AGMCADMHEEA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::UInt32 EHGCOAIIGFN(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::UInt32(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_EHGCOAIIGFN_OFFSET))(this, BPCOEFHKJDL);
	}

	::UnityEngine::Vector3 ALNBBABKJHG(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_ALNBBABKJHG_OFFSET))(this, BPCOEFHKJDL);
	}

	::UnityEngine::Vector3 BPLCLJFKOKB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_BPLCLJFKOKB_OFFSET))(this, BPCOEFHKJDL);
	}

	::UnityEngine::Vector3 GMMOAHMFNCD(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CADDILKBBBK_GMMOAHMFNCD_OFFSET))(this, BPCOEFHKJDL);
	}
};
