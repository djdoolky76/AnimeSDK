#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/EntityBodySize.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace UnityEngine { class Collider; }

#define MCJEKAFHGDL_AGMCADMHEEA_OFFSET UNITYSDK_OFFSET(0x7ED060)
#define MCJEKAFHGDL_ALNBBABKJHG_OFFSET UNITYSDK_OFFSET(0x7ECFE0)
#define MCJEKAFHGDL_BBAALHIGEMF_OFFSET UNITYSDK_OFFSET(0x7ED030)
#define MCJEKAFHGDL_BIMLNNJLKCM_OFFSET UNITYSDK_OFFSET(0x7ED050)
#define MCJEKAFHGDL_EHGCOAIIGFN_OFFSET UNITYSDK_OFFSET(0x7ED070)
#define MCJEKAFHGDL_IDKMDPDKALA_OFFSET UNITYSDK_OFFSET(0x7ED020)
#define MCJEKAFHGDL_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x7ED000)
#define MCJEKAFHGDL_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7ED040)
#define MCJEKAFHGDL__CTOR_OFFSET UNITYSDK_OFFSET(0x7ECFA0)

inline static constexpr unsigned int MCJEKAFHGDL_TypeDefinitionIndex = 55101;

struct alignas(8) MCJEKAFHGDL
{
	::System::UInt32 FAPACMPGGIO; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* GHIMLGLEDBO; // 0x18
	::UnityEngine::Vector3 FFBIDKOOKFO; // 0x20
	::System::Boolean AMMFAGNOIIL; // 0x2C

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::System::String* EOENMCFOEOH, ::UnityEngine::Vector3 FEFLDILBLMD, ::System::Boolean JOGOBPEBLHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MCJEKAFHGDL__CTOR_OFFSET))(this, HJCGMCBJIIM, EOENMCFOEOH, FEFLDILBLMD, JOGOBPEBLHJ);
	}

	::UnityEngine::Vector3 ALNBBABKJHG(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MCJEKAFHGDL_ALNBBABKJHG_OFFSET))(this, BPCOEFHKJDL);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MCJEKAFHGDL_JJCHOBDAPPK_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single IDKMDPDKALA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MCJEKAFHGDL_IDKMDPDKALA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single BBAALHIGEMF(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MCJEKAFHGDL_BBAALHIGEMF_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean PFNHGPFCJCD(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MCJEKAFHGDL_PFNHGPFCJCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::Il2CppArray<::UnityEngine::Collider*>* BIMLNNJLKCM(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MCJEKAFHGDL_BIMLNNJLKCM_OFFSET))(this, BPCOEFHKJDL);
	}

	::MoleMole::Battle::EntityBodySize AGMCADMHEEA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::MoleMole::Battle::EntityBodySize(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MCJEKAFHGDL_AGMCADMHEEA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::UInt32 EHGCOAIIGFN(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::UInt32(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MCJEKAFHGDL_EHGCOAIIGFN_OFFSET))(this, BPCOEFHKJDL);
	}
};
