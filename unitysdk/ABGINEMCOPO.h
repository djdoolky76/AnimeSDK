#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Bounds.h"

class HJHDHIOGGAI;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define ABGINEMCOPO_AAJBFFGAAIC_OFFSET UNITYSDK_OFFSET(0x179A4710)
#define ABGINEMCOPO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x179A33D0)
#define ABGINEMCOPO_DMAMACGDNKL_OFFSET UNITYSDK_OFFSET(0x179A3F50)
#define ABGINEMCOPO_EBMNHDMLJEL_OFFSET UNITYSDK_OFFSET(0x179A3F90)
#define ABGINEMCOPO_EFAPCDJNGCF_OFFSET UNITYSDK_OFFSET(0x179A48D0)
#define ABGINEMCOPO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x179A4680)
#define ABGINEMCOPO_KFDDOCNPJOO_OFFSET UNITYSDK_OFFSET(0x179A4470)
#define ABGINEMCOPO_MJLAHALIEMD_1_OFFSET UNITYSDK_OFFSET(0x179A4100)
#define ABGINEMCOPO_MJLAHALIEMD_OFFSET UNITYSDK_OFFSET(0x179A43A0)
#define ABGINEMCOPO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x179A3EC0)
#define ABGINEMCOPO_NKIPHOLBNPB_OFFSET UNITYSDK_OFFSET(0x179A4B50)
#define ABGINEMCOPO_UPDATE_OFFSET UNITYSDK_OFFSET(0x179A3BA0)
#define ABGINEMCOPO__CCTOR_OFFSET UNITYSDK_OFFSET(0x179A3EA0)
#define ABGINEMCOPO__CTOR_OFFSET UNITYSDK_OFFSET(0x179A3E50)

inline static constexpr unsigned int ABGINEMCOPO_TypeDefinitionIndex = 77352;

class ABGINEMCOPO : public ::NDJOJFEBDBM
{
public:
	static ::UnityEngine::Vector3* StaticGet_BKDJNIPJFNI()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(ABGINEMCOPO_TypeDefinitionIndex)->GetStaticField(0xEA40);
	}
	::Nap::NapECS::EcsFilter* EPIBMFOINCM; // 0x20
	::Nap::NapECS::EcsFilter* HHEJAFFDLFG; // 0x28
	::Nap::NapECS::EcsFilter* KLMKEBNDMCM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGINEMCOPO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABGINEMCOPO__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ABGINEMCOPO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGINEMCOPO_UPDATE_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGINEMCOPO_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void DMAMACGDNKL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABGINEMCOPO_DMAMACGDNKL_OFFSET))();
	}

	static ::System::Void EBMNHDMLJEL(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + ABGINEMCOPO_EBMNHDMLJEL_OFFSET))(BKPCDAMPGJF);
	}

	static ::UnityEngine::Bounds MJLAHALIEMD(::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::UnityEngine::Bounds(*)(::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + ABGINEMCOPO_MJLAHALIEMD_OFFSET))(OFBIHBJCLGD);
	}

	static ::UnityEngine::Bounds MJLAHALIEMD_1(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::UnityEngine::Bounds(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + ABGINEMCOPO_MJLAHALIEMD_1_OFFSET))(GKLLGGAELNG);
	}

	::System::Void KFDDOCNPJOO(::System::UInt32 CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ABGINEMCOPO_KFDDOCNPJOO_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ABGINEMCOPO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AAJBFFGAAIC(::HJHDHIOGGAI* HEEMNAJBPAJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ABGINEMCOPO_AAJBFFGAAIC_OFFSET))(this, HEEMNAJBPAJ, GKLLGGAELNG);
	}

	::System::Void EFAPCDJNGCF(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + ABGINEMCOPO_EFAPCDJNGCF_OFFSET))(this, CCPFNEJPEPE);
	}

	static ::System::Void NKIPHOLBNPB(::System::UInt32 CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ABGINEMCOPO_NKIPHOLBNPB_OFFSET))(CCPFNEJPEPE);
	}
};
