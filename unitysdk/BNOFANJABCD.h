#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/EntityBodySize.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define BNOFANJABCD_AGMCADMHEEA_OFFSET UNITYSDK_OFFSET(0x8038D0)
#define BNOFANJABCD_ALNBBABKJHG_OFFSET UNITYSDK_OFFSET(0x803850)
#define BNOFANJABCD_BBAALHIGEMF_OFFSET UNITYSDK_OFFSET(0x8038A0)
#define BNOFANJABCD_BIMLNNJLKCM_OFFSET UNITYSDK_OFFSET(0x8038C0)
#define BNOFANJABCD_EHGCOAIIGFN_OFFSET UNITYSDK_OFFSET(0x8038E0)
#define BNOFANJABCD_HPAFKGGIEOE_OFFSET UNITYSDK_OFFSET(0x16789220)
#define BNOFANJABCD_IDKMDPDKALA_OFFSET UNITYSDK_OFFSET(0x803890)
#define BNOFANJABCD_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x803870)
#define BNOFANJABCD_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x8038B0)
#define BNOFANJABCD__CTOR_OFFSET UNITYSDK_OFFSET(0x803800)

inline static constexpr unsigned int BNOFANJABCD_TypeDefinitionIndex = 88604;

struct alignas(8) BNOFANJABCD
{
	::System::UInt32 FAPACMPGGIO; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* FEFOCMFKPKN; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* JNGFHIFJJAI; // 0x20
	::System::Single APLHCJFOEHA; // 0x28
	::System::Boolean AMMFAGNOIIL; // 0x2C
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 FFBIDKOOKFO; // 0x30

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::System::String* BPBDFMLMMDA, ::System::Collections::Generic::List_1<::System::String*>* IJCEEGDFHPA, ::System::Single KLMBCFGNFLG, ::UnityEngine::Vector3 FEFLDILBLMD, ::System::Boolean JOGOBPEBLHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + BNOFANJABCD__CTOR_OFFSET))(this, HJCGMCBJIIM, BPBDFMLMMDA, IJCEEGDFHPA, KLMBCFGNFLG, FEFLDILBLMD, JOGOBPEBLHJ);
	}

	::UnityEngine::Vector3 ALNBBABKJHG(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BNOFANJABCD_ALNBBABKJHG_OFFSET))(this, BPCOEFHKJDL);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BNOFANJABCD_JJCHOBDAPPK_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single IDKMDPDKALA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BNOFANJABCD_IDKMDPDKALA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single BBAALHIGEMF(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BNOFANJABCD_BBAALHIGEMF_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean PFNHGPFCJCD(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BNOFANJABCD_PFNHGPFCJCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::Il2CppArray<::UnityEngine::Collider*>* BIMLNNJLKCM(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BNOFANJABCD_BIMLNNJLKCM_OFFSET))(this, BPCOEFHKJDL);
	}

	::MoleMole::Battle::EntityBodySize AGMCADMHEEA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::MoleMole::Battle::EntityBodySize(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BNOFANJABCD_AGMCADMHEEA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::UInt32 EHGCOAIIGFN(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::UInt32(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BNOFANJABCD_EHGCOAIIGFN_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Nullable_1<::UnityEngine::Vector3> HPAFKGGIEOE(::NPMDJLIFFLE* MDGNKOIMIDJ, ::System::String* BPBDFMLMMDA, ::System::Collections::Generic::List_1<::System::String*>* IJCEEGDFHPA, ::System::Single KLMBCFGNFLG)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::NPMDJLIFFLE*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single))((::PBYTE)hIl2Cpp + BNOFANJABCD_HPAFKGGIEOE_OFFSET))(MDGNKOIMIDJ, BPBDFMLMMDA, IJCEEGDFHPA, KLMBCFGNFLG);
	}
};
