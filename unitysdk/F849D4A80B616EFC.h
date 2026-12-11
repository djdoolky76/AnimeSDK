#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AI/NavMeshObstacleShape.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class CapsuleCollider; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class MeshCollider; }
namespace UnityEngine { class SphereCollider; }
namespace UnityEngine::AI { class NavMeshObstacle; }

#define F849D4A80B616EFC_A650B16949D1017C_OFFSET UNITYSDK_OFFSET(0xAB06670)
#define F849D4A80B616EFC_A9AAABF0BA9CC66B_OFFSET UNITYSDK_OFFSET(0xAB07AC0)
#define F849D4A80B616EFC_AFFEC2F0D9A22CAD_OFFSET UNITYSDK_OFFSET(0xAB06B70)
#define F849D4A80B616EFC_B5206E3275BF61B3_OFFSET UNITYSDK_OFFSET(0xAB06970)
#define F849D4A80B616EFC_B72D55FFEDEF5AC3_OFFSET UNITYSDK_OFFSET(0xAB06170)
#define F849D4A80B616EFC_E5254D57E27A26AC_OFFSET UNITYSDK_OFFSET(0xAB07C30)
#define F849D4A80B616EFC_E5AC0FB665A80118_OFFSET UNITYSDK_OFFSET(0xAB064E0)
#define F849D4A80B616EFC_E7B2524661506577_OFFSET UNITYSDK_OFFSET(0xAB07390)
#define F849D4A80B616EFC_EA54E5E42A94F054_OFFSET UNITYSDK_OFFSET(0xAB067F0)
#define F849D4A80B616EFC_EB3C3FF7BC108BA1_OFFSET UNITYSDK_OFFSET(0xAB06E70)
#define F849D4A80B616EFC_F26A9D7B0FDA9528_OFFSET UNITYSDK_OFFSET(0xAB071C0)
#define F849D4A80B616EFC_F35B21F33ACBAF2E_1_OFFSET UNITYSDK_OFFSET(0xAB07660)
#define F849D4A80B616EFC_F35B21F33ACBAF2E_OFFSET UNITYSDK_OFFSET(0xAB07560)
#define F849D4A80B616EFC_F95FBFA77D464B2D_OFFSET UNITYSDK_OFFSET(0xAB06F70)
#define F849D4A80B616EFC_FC269436A578B91A_OFFSET UNITYSDK_OFFSET(0xAB07A90)
#define F849D4A80B616EFC__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB07340)

inline static constexpr unsigned int F849D4A80B616EFC_TypeDefinitionIndex = 4096;

class F849D4A80B616EFC : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::UnityEngine::AI::NavMeshObstacle*>** StaticGet_FCD7026E96649DC8()
	{
		return (::System::Collections::Generic::HashSet_1<::UnityEngine::AI::NavMeshObstacle*>**)Il2CppClass::FromTypeDefinitionIndex(F849D4A80B616EFC_TypeDefinitionIndex)->GetStaticField(0xB038, 2);
	}
	// static const ::System::String* AF103FD1890770B9; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F849D4A80B616EFC__CCTOR_OFFSET))();
	}

	static ::UnityEngine::AI::NavMeshObstacle* B72D55FFEDEF5AC3(::UnityEngine::Collider* AFC9CD7A1B394C34)
	{
		return ((::UnityEngine::AI::NavMeshObstacle*(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_B72D55FFEDEF5AC3_OFFSET))(AFC9CD7A1B394C34);
	}

	static ::UnityEngine::AI::NavMeshObstacle* E5AC0FB665A80118(::UnityEngine::BoxCollider* A95E35FB5450E9AA)
	{
		return ((::UnityEngine::AI::NavMeshObstacle*(*)(::UnityEngine::BoxCollider*))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_E5AC0FB665A80118_OFFSET))(A95E35FB5450E9AA);
	}

	static ::UnityEngine::AI::NavMeshObstacle* B5206E3275BF61B3(::UnityEngine::MeshCollider* A026375FC01A6EAB)
	{
		return ((::UnityEngine::AI::NavMeshObstacle*(*)(::UnityEngine::MeshCollider*))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_B5206E3275BF61B3_OFFSET))(A026375FC01A6EAB);
	}

	static ::System::Boolean AFFEC2F0D9A22CAD(::UnityEngine::Collider* AFC9CD7A1B394C34, ::System::Boolean F518661FF25B8084, ::System::Boolean A5DEA1006547B774)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_AFFEC2F0D9A22CAD_OFFSET))(AFC9CD7A1B394C34, F518661FF25B8084, A5DEA1006547B774);
	}

	static ::System::Boolean EB3C3FF7BC108BA1(::UnityEngine::AI::NavMeshObstacle* FB5350F00C47BDFD)
	{
		return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshObstacle*))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_EB3C3FF7BC108BA1_OFFSET))(FB5350F00C47BDFD);
	}

	static ::System::Boolean F95FBFA77D464B2D(::UnityEngine::AI::NavMeshObstacle* BEAD2AC728AE52F7, ::UnityEngine::AI::NavMeshObstacle*& A69C142BB9150A95)
	{
		return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshObstacle*, ::UnityEngine::AI::NavMeshObstacle*&))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_F95FBFA77D464B2D_OFFSET))(BEAD2AC728AE52F7, A69C142BB9150A95);
	}

	static ::System::Void F26A9D7B0FDA9528(::UnityEngine::AI::NavMeshObstacle* FB5350F00C47BDFD)
	{
		return ((::System::Void(*)(::UnityEngine::AI::NavMeshObstacle*))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_F26A9D7B0FDA9528_OFFSET))(FB5350F00C47BDFD);
	}

	static ::UnityEngine::AI::NavMeshObstacle* A650B16949D1017C(::UnityEngine::CapsuleCollider* FFC70A4FD0407CC3)
	{
		return ((::UnityEngine::AI::NavMeshObstacle*(*)(::UnityEngine::CapsuleCollider*))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_A650B16949D1017C_OFFSET))(FFC70A4FD0407CC3);
	}

	static ::UnityEngine::AI::NavMeshObstacle* EA54E5E42A94F054(::UnityEngine::SphereCollider* AB623A16D37F78F1)
	{
		return ((::UnityEngine::AI::NavMeshObstacle*(*)(::UnityEngine::SphereCollider*))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_EA54E5E42A94F054_OFFSET))(AB623A16D37F78F1);
	}

	static ::System::Void E7B2524661506577(::UnityEngine::AI::NavMeshObstacle* BEAD2AC728AE52F7, ::UnityEngine::AI::NavMeshObstacle* A69C142BB9150A95, ::System::Single FE4BFAE9C9B75F03)
	{
		return ((::System::Void(*)(::UnityEngine::AI::NavMeshObstacle*, ::UnityEngine::AI::NavMeshObstacle*, ::System::Single))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_E7B2524661506577_OFFSET))(BEAD2AC728AE52F7, A69C142BB9150A95, FE4BFAE9C9B75F03);
	}

	static ::UnityEngine::AI::NavMeshObstacle* F35B21F33ACBAF2E(::UnityEngine::AI::NavMeshObstacle* BEAD2AC728AE52F7, ::System::Single FE4BFAE9C9B75F03)
	{
		return ((::UnityEngine::AI::NavMeshObstacle*(*)(::UnityEngine::AI::NavMeshObstacle*, ::System::Single))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_F35B21F33ACBAF2E_OFFSET))(BEAD2AC728AE52F7, FE4BFAE9C9B75F03);
	}

	static ::UnityEngine::AI::NavMeshObstacleShape FC269436A578B91A()
	{
		return ((::UnityEngine::AI::NavMeshObstacleShape(*)())((::PBYTE)hIl2Cpp + F849D4A80B616EFC_FC269436A578B91A_OFFSET))();
	}

	static ::System::Void A9AAABF0BA9CC66B(::UnityEngine::AI::NavMeshObstacle* FB5350F00C47BDFD)
	{
		return ((::System::Void(*)(::UnityEngine::AI::NavMeshObstacle*))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_A9AAABF0BA9CC66B_OFFSET))(FB5350F00C47BDFD);
	}

	static ::UnityEngine::AI::NavMeshObstacle* F35B21F33ACBAF2E_1(::UnityEngine::AI::NavMeshObstacle* BEAD2AC728AE52F7, ::System::Single FE4BFAE9C9B75F03, ::System::Boolean& E8630F69F1EE2A68)
	{
		return ((::UnityEngine::AI::NavMeshObstacle*(*)(::UnityEngine::AI::NavMeshObstacle*, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_F35B21F33ACBAF2E_1_OFFSET))(BEAD2AC728AE52F7, FE4BFAE9C9B75F03, E8630F69F1EE2A68);
	}

	static ::System::Void E5254D57E27A26AC(::UnityEngine::AI::NavMeshObstacle* FB5350F00C47BDFD, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Void(*)(::UnityEngine::AI::NavMeshObstacle*, ::System::Single))((::PBYTE)hIl2Cpp + F849D4A80B616EFC_E5254D57E27A26AC_OFFSET))(FB5350F00C47BDFD, AD4685B9D31C01D3);
	}
};
