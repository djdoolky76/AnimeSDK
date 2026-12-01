#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AI/NavMeshDataInstance.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoStageEnv; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::AI { class NavMeshData; }
namespace UnityEngine::AI { class NavMeshPath; }
namespace UnityEngine::AI { class NavMeshSurface; }

#define FADGCANHGEE_BFEDKIHIMNH_OFFSET UNITYSDK_OFFSET(0x156F41F0)
#define FADGCANHGEE_JPBPGLNCIFP_OFFSET UNITYSDK_OFFSET(0x156F4960)
#define FADGCANHGEE_NDNBBPIAJIK_OFFSET UNITYSDK_OFFSET(0x156F4DC0)
#define FADGCANHGEE_OBGEAHGGGAO_OFFSET UNITYSDK_OFFSET(0x156F4530)
#define FADGCANHGEE_PIKCAKHKHOO_OFFSET UNITYSDK_OFFSET(0x156F4770)
#define FADGCANHGEE__CTOR_OFFSET UNITYSDK_OFFSET(0x156F41A0)

inline static constexpr unsigned int FADGCANHGEE_TypeDefinitionIndex = 85365;

class FADGCANHGEE : public ::System::Object
{
public:
	::UnityEngine::AI::NavMeshSurface* ALGCKDOBLMM; // 0x10
	::UnityEngine::AI::NavMeshData* EFJOEAMDIEN; // 0x18
	::UnityEngine::AI::NavMeshPath* MBIEDFMECIF; // 0x20
	::UnityEngine::AI::NavMeshDataInstance BJBJMPPHJMI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FADGCANHGEE__CTOR_OFFSET))(this);
	}

	::System::Void BFEDKIHIMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FADGCANHGEE_BFEDKIHIMNH_OFFSET))(this);
	}

	::System::Boolean OBGEAHGGGAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FADGCANHGEE_OBGEAHGGGAO_OFFSET))(this);
	}

	::System::Void PIKCAKHKHOO(::UnityEngine::AI::NavMeshSurface* EEHLFPNAAPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshSurface*))((::PBYTE)hIl2Cpp + FADGCANHGEE_PIKCAKHKHOO_OFFSET))(this, EEHLFPNAAPB);
	}

	::System::Boolean JPBPGLNCIFP(::UnityEngine::Vector3 JCPIMFIAOIE, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& PNMFOKAHPHG, ::Il2CppArray<::UnityEngine::Vector3>*& IPKHLEFGPFM)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + FADGCANHGEE_JPBPGLNCIFP_OFFSET))(this, JCPIMFIAOIE, DKGIAAKCDAO, PNMFOKAHPHG, IPKHLEFGPFM);
	}

	::System::Void NDNBBPIAJIK(::MoleMole::MonoStageEnv* JJOEBCMJFFF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoStageEnv*))((::PBYTE)hIl2Cpp + FADGCANHGEE_NDNBBPIAJIK_OFFSET))(this, JJOEBCMJFFF);
	}
};
