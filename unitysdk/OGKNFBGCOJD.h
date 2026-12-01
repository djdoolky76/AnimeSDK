#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/EntityBodySize.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/OGKNFBGCOJD_HFCFLMMNMKO.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define OGKNFBGCOJD_AGMCADMHEEA_OFFSET UNITYSDK_OFFSET(0x7B4AD0)
#define OGKNFBGCOJD_ALNBBABKJHG_OFFSET UNITYSDK_OFFSET(0x7B4A50)
#define OGKNFBGCOJD_BBAALHIGEMF_OFFSET UNITYSDK_OFFSET(0x7B4AA0)
#define OGKNFBGCOJD_BIMLNNJLKCM_OFFSET UNITYSDK_OFFSET(0x7B4AC0)
#define OGKNFBGCOJD_BNMHDPBMAHI_OFFSET UNITYSDK_OFFSET(0x1489E020)
#define OGKNFBGCOJD_BPNEMBBFIEO_OFFSET UNITYSDK_OFFSET(0x1489E430)
#define OGKNFBGCOJD_EHGCOAIIGFN_OFFSET UNITYSDK_OFFSET(0x7B4AE0)
#define OGKNFBGCOJD_FJPAADPNDKN_OFFSET UNITYSDK_OFFSET(0x1489DB60)
#define OGKNFBGCOJD_HAONIGDPLNL_OFFSET UNITYSDK_OFFSET(0x1489E5F0)
#define OGKNFBGCOJD_IDKMDPDKALA_OFFSET UNITYSDK_OFFSET(0x7B4A90)
#define OGKNFBGCOJD_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x7B4A70)
#define OGKNFBGCOJD_PFBKLGEOAGM_OFFSET UNITYSDK_OFFSET(0x1489E060)
#define OGKNFBGCOJD_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7B4AB0)
#define OGKNFBGCOJD__CTOR_OFFSET UNITYSDK_OFFSET(0x7B49F0)

inline static constexpr unsigned int OGKNFBGCOJD_TypeDefinitionIndex = 67031;

struct alignas(8) OGKNFBGCOJD
{
	::System::UInt32 FAPACMPGGIO; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* IKNDBAKADML; // 0x18
	::System::String* HJAMMBFPAIP; // 0x20
	::System::String* JHNOJCOFAAH; // 0x28
	::System::String* IMCCDDFHLNJ; // 0x30
	::System::String* DIEICIOJFLB; // 0x38
	::System::String* KLBOLKPIFEG; // 0x40
	::UnityEngine::Vector3 MMFANLNECGM; // 0x48
	::System::Single PIBPNLGFGDN; // 0x54

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::System::String* MEKDCJFGFBD, ::System::String* OPPLHLCEMAA, ::System::String* PMPBDILKJOD, ::System::String* KPGKALHHEPB, ::System::String* MBJCBOMFGNI, ::System::String* IPKDHCPLONN, ::UnityEngine::Vector3 PHNDCDNMKMB, ::System::Single NLECNBGMANM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + OGKNFBGCOJD__CTOR_OFFSET))(this, HJCGMCBJIIM, MEKDCJFGFBD, OPPLHLCEMAA, PMPBDILKJOD, KPGKALHHEPB, MBJCBOMFGNI, IPKDHCPLONN, PHNDCDNMKMB, NLECNBGMANM);
	}

	::UnityEngine::Vector3 ALNBBABKJHG(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_ALNBBABKJHG_OFFSET))(this, BPCOEFHKJDL);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_JJCHOBDAPPK_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single IDKMDPDKALA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_IDKMDPDKALA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single BBAALHIGEMF(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_BBAALHIGEMF_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean PFNHGPFCJCD(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_PFNHGPFCJCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::Il2CppArray<::UnityEngine::Collider*>* BIMLNNJLKCM(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_BIMLNNJLKCM_OFFSET))(this, BPCOEFHKJDL);
	}

	::MoleMole::Battle::EntityBodySize AGMCADMHEEA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::MoleMole::Battle::EntityBodySize(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_AGMCADMHEEA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::UInt32 EHGCOAIIGFN(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::UInt32(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_EHGCOAIIGFN_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Boolean FJPAADPNDKN(::OGKNFBGCOJD_HFCFLMMNMKO& param_0)
	{
		return ((::System::Boolean(*)(::OGKNFBGCOJD_HFCFLMMNMKO&))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_FJPAADPNDKN_OFFSET))(param_0);
	}

	static ::System::Void BNMHDPBMAHI(::UnityEngine::Vector3 FAMHCMKDHNF, ::OGKNFBGCOJD_HFCFLMMNMKO& param_1)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::OGKNFBGCOJD_HFCFLMMNMKO&))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_BNMHDPBMAHI_OFFSET))(FAMHCMKDHNF, param_1);
	}

	/*
	static ::UnityEngine::Vector3 PFBKLGEOAGM(::NPMDJLIFFLE* MDGNKOIMIDJ, ::OGKNFBGCOJD OFBPAKBGPOJ)
	{
		return ((::UnityEngine::Vector3(*)(::NPMDJLIFFLE*, ::OGKNFBGCOJD))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_PFBKLGEOAGM_OFFSET))(MDGNKOIMIDJ, OFBPAKBGPOJ);
	}
	*/

	static ::System::Void HAONIGDPLNL(::UnityEngine::Transform* JOMFADIEDAC, ::OGKNFBGCOJD_HFCFLMMNMKO& param_1)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::OGKNFBGCOJD_HFCFLMMNMKO&))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_HAONIGDPLNL_OFFSET))(JOMFADIEDAC, param_1);
	}

	static ::System::Void BPNEMBBFIEO(::UnityEngine::Transform* JOMFADIEDAC, ::UnityEngine::Vector3 ECDBGLGGMBF, ::OGKNFBGCOJD_HFCFLMMNMKO& param_2)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::OGKNFBGCOJD_HFCFLMMNMKO&))((::PBYTE)hIl2Cpp + OGKNFBGCOJD_BPNEMBBFIEO_OFFSET))(JOMFADIEDAC, ECDBGLGGMBF, param_2);
	}
};
