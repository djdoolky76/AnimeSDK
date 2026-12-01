#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGOIFBHDMHF_PMFACCPFEAK.h"

namespace MoleMole { class FeaturePoint; }
namespace MoleMole { class MonoFeaturePoint; }
namespace MoleMole::Battle { class Entity; }
namespace NodeGraph::MainCity { class InteractiveNavigateContainer; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define AHEONIKDKJO_DEAGLHLJNKJ_ADJINIGMPHK_OFFSET UNITYSDK_OFFSET(0x144B2E50)
#define AHEONIKDKJO_DEAGLHLJNKJ_BFDONDKMDGI_OFFSET UNITYSDK_OFFSET(0x144B30A0)
#define AHEONIKDKJO_DEAGLHLJNKJ_BLHFHJMEKPC_OFFSET UNITYSDK_OFFSET(0x144B2920)
#define AHEONIKDKJO_DEAGLHLJNKJ_IEGJBHCKOPF_OFFSET UNITYSDK_OFFSET(0x144B26D0)
#define AHEONIKDKJO_DEAGLHLJNKJ_IMIBNOPGFMD_1_OFFSET UNITYSDK_OFFSET(0x144B24B0)
#define AHEONIKDKJO_DEAGLHLJNKJ_IMIBNOPGFMD_OFFSET UNITYSDK_OFFSET(0x144B2310)
#define AHEONIKDKJO_DEAGLHLJNKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x144B2300)

inline static constexpr unsigned int AHEONIKDKJO_DEAGLHLJNKJ_TypeDefinitionIndex = 93721;

class AHEONIKDKJO_DEAGLHLJNKJ : public ::PGOIFBHDMHF_PMFACCPFEAK
{
public:
	::MoleMole::Battle::Entity* MDEEAJCLOGF; // 0x58
	::MoleMole::MonoFeaturePoint* CJMJNJBCADD; // 0x60
	::MoleMole::FeaturePoint* IFCJOJKNBKC; // 0x68
	::NodeGraph::MainCity::InteractiveNavigateContainer* HNFGAHNFFNI; // 0x70
	::System::Boolean MICMOMAALDO; // 0x78
	::System::Boolean HMMJGJEBHGL; // 0x79
	::System::Boolean AMHFICFOMJK; // 0x7A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEONIKDKJO_DEAGLHLJNKJ__CTOR_OFFSET))(this);
	}

	::System::Void IMIBNOPGFMD(::System::Int32 ONMOIMLEJLK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + AHEONIKDKJO_DEAGLHLJNKJ_IMIBNOPGFMD_OFFSET))(this, ONMOIMLEJLK, GKLLGGAELNG);
	}

	::System::Void IMIBNOPGFMD_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEONIKDKJO_DEAGLHLJNKJ_IMIBNOPGFMD_1_OFFSET))(this);
	}

	::System::Void IEGJBHCKOPF(::UnityEngine::Collider* FGMKBHDGAJM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AHEONIKDKJO_DEAGLHLJNKJ_IEGJBHCKOPF_OFFSET))(this, FGMKBHDGAJM);
	}

	::System::Void ADJINIGMPHK(::UnityEngine::Collider* FGMKBHDGAJM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AHEONIKDKJO_DEAGLHLJNKJ_ADJINIGMPHK_OFFSET))(this, FGMKBHDGAJM);
	}

	::System::Void BFDONDKMDGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEONIKDKJO_DEAGLHLJNKJ_BFDONDKMDGI_OFFSET))(this);
	}

	static ::System::Boolean BLHFHJMEKPC(::UnityEngine::Transform* KBHDKLKEMOO, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AHEONIKDKJO_DEAGLHLJNKJ_BLHFHJMEKPC_OFFSET))(KBHDKLKEMOO, IHLDAGIKMKN);
	}
};
