#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMLGOAJFHLN_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x18E75440)
#define PMLGOAJFHLN__CTOR_OFFSET UNITYSDK_OFFSET(0x18E75430)

inline static constexpr unsigned int PMLGOAJFHLN_TypeDefinitionIndex = 72080;

class PMLGOAJFHLN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Vector3>* NPPMOEIBMKH; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* HEGPCDEDPNB; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Vector3>* EJINOMHFFCG; // 0x20
	::Il2CppArray<::UnityEngine::Plane>* JPPNFGEFOHB; // 0x28
	::System::Single NBEGCDAHBFN; // 0x30
	::System::Single DHFGODKGPCP; // 0x34
	::System::Single EKCOOCGLLFN; // 0x38
	::UnityEngine::Vector3 GENINCDEHHC; // 0x3C
	::System::Single JIFKLPMPILA; // 0x48
	::UnityEngine::Vector3 IIKIOBHIHAE; // 0x4C
	::System::Single JGKAMLHMDKI; // 0x58
	::System::Single OFNHHIIDHDI; // 0x5C
	::System::Single ECBMPFCPNGJ; // 0x60
	::UnityEngine::Matrix4x4 DGFJBCIMLOH; // 0x64
	::UnityEngine::Vector3 HCGICFIHNIG; // 0xA4
	::UnityEngine::PhysicsScene LBEBDIPPMEO; // 0xB0
	::System::Boolean LCOJLPMOMEP; // 0xB4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLGOAJFHLN__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLGOAJFHLN_CIMGJNBCKKP_OFFSET))(this);
	}
};
