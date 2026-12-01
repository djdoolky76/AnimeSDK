#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/EntityBodySize.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace UnityEngine { class Collider; }

#define GIIONLKJDOP_FIIHDLPBCCH_AGMCADMHEEA_OFFSET UNITYSDK_OFFSET(0x874580)
#define GIIONLKJDOP_FIIHDLPBCCH_ALNBBABKJHG_OFFSET UNITYSDK_OFFSET(0x8743A0)
#define GIIONLKJDOP_FIIHDLPBCCH_BBAALHIGEMF_OFFSET UNITYSDK_OFFSET(0x874440)
#define GIIONLKJDOP_FIIHDLPBCCH_BIMLNNJLKCM_OFFSET UNITYSDK_OFFSET(0x874530)
#define GIIONLKJDOP_FIIHDLPBCCH_EHGCOAIIGFN_OFFSET UNITYSDK_OFFSET(0x874590)
#define GIIONLKJDOP_FIIHDLPBCCH_IDKMDPDKALA_OFFSET UNITYSDK_OFFSET(0x8743E0)
#define GIIONLKJDOP_FIIHDLPBCCH_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x8743C0)
#define GIIONLKJDOP_FIIHDLPBCCH_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x8744A0)
#define GIIONLKJDOP_FIIHDLPBCCH__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int GIIONLKJDOP_FIIHDLPBCCH_TypeDefinitionIndex = 76430;

struct alignas(8) GIIONLKJDOP_FIIHDLPBCCH
{
	::System::String* MANCMBCGBNO; // 0x10

	::System::Void _ctor(::System::String* ACLPLFDJBAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH__CTOR_OFFSET))(this, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 ALNBBABKJHG(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH_ALNBBABKJHG_OFFSET))(this, BPCOEFHKJDL);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH_JJCHOBDAPPK_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single IDKMDPDKALA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH_IDKMDPDKALA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single BBAALHIGEMF(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH_BBAALHIGEMF_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean PFNHGPFCJCD(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH_PFNHGPFCJCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::Il2CppArray<::UnityEngine::Collider*>* BIMLNNJLKCM(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH_BIMLNNJLKCM_OFFSET))(this, BPCOEFHKJDL);
	}

	::MoleMole::Battle::EntityBodySize AGMCADMHEEA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::MoleMole::Battle::EntityBodySize(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH_AGMCADMHEEA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::UInt32 EHGCOAIIGFN(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::UInt32(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_FIIHDLPBCCH_EHGCOAIIGFN_OFFSET))(this, BPCOEFHKJDL);
	}
};
