#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NavmeshAreaType.h"
#include "unitysdk/FBCE907A0ACCFE2A_B9BF6CF2A088D874.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine::AI { class NavMeshObstacle; }

#define FBCE907A0ACCFE2A_A05D536FDE4D3307_OFFSET UNITYSDK_OFFSET(0x8820380)
#define FBCE907A0ACCFE2A_A180607C40795604_OFFSET UNITYSDK_OFFSET(0x88214D0)
#define FBCE907A0ACCFE2A_A335459352E6803C_OFFSET UNITYSDK_OFFSET(0x881EFD0)
#define FBCE907A0ACCFE2A_A56F8DDA4056B8D6_OFFSET UNITYSDK_OFFSET(0x881E230)
#define FBCE907A0ACCFE2A_A5D04DAAB5BC8B3E_OFFSET UNITYSDK_OFFSET(0x881E3E0)
#define FBCE907A0ACCFE2A_A786A72E2E27E2A3_OFFSET UNITYSDK_OFFSET(0x881EB40)
#define FBCE907A0ACCFE2A_AE4C0F6D6C3BF442_OFFSET UNITYSDK_OFFSET(0x881E610)
#define FBCE907A0ACCFE2A_AEDC9FB647473D7B_OFFSET UNITYSDK_OFFSET(0x881DB80)
#define FBCE907A0ACCFE2A_B3C295DD68B7ED00_OFFSET UNITYSDK_OFFSET(0x8820570)
#define FBCE907A0ACCFE2A_BA1AB8AC7D52A3AD_OFFSET UNITYSDK_OFFSET(0x881FEA0)
#define FBCE907A0ACCFE2A_BAD9F31F95EAC8B9_OFFSET UNITYSDK_OFFSET(0x8821970)
#define FBCE907A0ACCFE2A_E076CEDB5106AB05_OFFSET UNITYSDK_OFFSET(0x881DCD0)
#define FBCE907A0ACCFE2A_E8A35DE34482DBEA_OFFSET UNITYSDK_OFFSET(0x881F450)
#define FBCE907A0ACCFE2A_EB222AC34D964AF8_OFFSET UNITYSDK_OFFSET(0x8820E60)
#define FBCE907A0ACCFE2A_EDD065411F9E82A2_OFFSET UNITYSDK_OFFSET(0x8820250)
#define FBCE907A0ACCFE2A_F3D54B6A870F0DFB_OFFSET UNITYSDK_OFFSET(0x881E710)
#define FBCE907A0ACCFE2A_F7BBA02206DE5E83_OFFSET UNITYSDK_OFFSET(0x881DB40)
#define FBCE907A0ACCFE2A_FC22BF8A6B141F8A_OFFSET UNITYSDK_OFFSET(0x881E9F0)
#define FBCE907A0ACCFE2A__CCTOR_OFFSET UNITYSDK_OFFSET(0x8820560)

inline static constexpr unsigned int FBCE907A0ACCFE2A_TypeDefinitionIndex = 19322;

class FBCE907A0ACCFE2A : public ::System::Object
{
public:
	static ::System::Single* StaticGet_AA6CA58B8328C814()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FBCE907A0ACCFE2A_TypeDefinitionIndex)->GetStaticField(0x5CF8, 1);
	}
	// static const ::System::Single E79F9D4789266217; // 0x0
	// static const ::System::Single B973C6B1ABCB927E; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A__CCTOR_OFFSET))();
	}

	static ::System::Single F7BBA02206DE5E83()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_F7BBA02206DE5E83_OFFSET))();
	}

	static ::UnityEngine::Bounds AEDC9FB647473D7B(::UnityEngine::Bounds A6759F11DE701C40)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_AEDC9FB647473D7B_OFFSET))(A6759F11DE701C40);
	}

	static ::System::Void E076CEDB5106AB05(::UnityEngine::Bounds A67756F3000B2B81, ::System::Single FE4BFAE9C9B75F03, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::UnityEngine::Bounds, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_E076CEDB5106AB05_OFFSET))(A67756F3000B2B81, FE4BFAE9C9B75F03, E85F03E480533AF4);
	}

	static ::System::Void A5D04DAAB5BC8B3E(::FBCE907A0ACCFE2A_B9BF6CF2A088D874& A48BE1412D963992, ::System::Single FE4BFAE9C9B75F03, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::FBCE907A0ACCFE2A_B9BF6CF2A088D874&, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_A5D04DAAB5BC8B3E_OFFSET))(A48BE1412D963992, FE4BFAE9C9B75F03, E85F03E480533AF4);
	}

	static ::UnityEngine::AI::NavMeshBuildSource A56F8DDA4056B8D6(::UnityEngine::Vector3 A7D44487569CC6F5, ::UnityEngine::Vector3 B27518A10D5356F1, ::System::Int32 AAB2F43FD23E6F60)
	{
		return ((::UnityEngine::AI::NavMeshBuildSource(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_A56F8DDA4056B8D6_OFFSET))(A7D44487569CC6F5, B27518A10D5356F1, AAB2F43FD23E6F60);
	}

	static ::System::Single FC22BF8A6B141F8A(::System::Single BE6B880A8A179B1B)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_FC22BF8A6B141F8A_OFFSET))(BE6B880A8A179B1B);
	}

	static ::System::Void F3D54B6A870F0DFB(::FBCE907A0ACCFE2A_B9BF6CF2A088D874& A48BE1412D963992, ::UnityEngine::Vector3 FE4BFAE9C9B75F03, ::System::Int32 AAB2F43FD23E6F60, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::FBCE907A0ACCFE2A_B9BF6CF2A088D874&, ::UnityEngine::Vector3, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_F3D54B6A870F0DFB_OFFSET))(A48BE1412D963992, FE4BFAE9C9B75F03, AAB2F43FD23E6F60, E85F03E480533AF4);
	}

	static ::System::Void A786A72E2E27E2A3(::UnityEngine::AI::NavMeshBuildSource AAC14FDA0A18A271, ::FBCE907A0ACCFE2A_B9BF6CF2A088D874& A48BE1412D963992, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::UnityEngine::AI::NavMeshBuildSource, ::FBCE907A0ACCFE2A_B9BF6CF2A088D874&, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_A786A72E2E27E2A3_OFFSET))(AAC14FDA0A18A271, A48BE1412D963992, E85F03E480533AF4);
	}

	static ::System::Boolean A335459352E6803C(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37, ::UnityEngine::Bounds& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Collider*>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_A335459352E6803C_OFFSET))(B7B77F0EC0979E37, EA4F97DD668BF1E6);
	}

	static ::System::Boolean BA1AB8AC7D52A3AD(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37, ::miHoYo::HYG::NavmeshAreaType A61B5925AC0DC326, ::UnityEngine::AI::NavMeshBuildSource& FF234AD3F764F6AB, ::UnityEngine::Bounds& E0724538EF5AE6FC)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Collider*>*, ::miHoYo::HYG::NavmeshAreaType, ::UnityEngine::AI::NavMeshBuildSource&, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_BA1AB8AC7D52A3AD_OFFSET))(B7B77F0EC0979E37, A61B5925AC0DC326, FF234AD3F764F6AB, E0724538EF5AE6FC);
	}

	static ::UnityEngine::Bounds EDD065411F9E82A2(::UnityEngine::Bounds A67756F3000B2B81, ::System::Single FE4BFAE9C9B75F03)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::System::Single))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_EDD065411F9E82A2_OFFSET))(A67756F3000B2B81, FE4BFAE9C9B75F03);
	}

	static ::UnityEngine::Bounds A05D536FDE4D3307(::UnityEngine::AI::NavMeshBuildSource& FB7E3A88246FD4A5)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::AI::NavMeshBuildSource&))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_A05D536FDE4D3307_OFFSET))(FB7E3A88246FD4A5);
	}

	static ::System::Boolean E8A35DE34482DBEA(::UnityEngine::Collider* AFC9CD7A1B394C34, ::UnityEngine::Bounds& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_E8A35DE34482DBEA_OFFSET))(AFC9CD7A1B394C34, EA4F97DD668BF1E6);
	}

	static ::FBCE907A0ACCFE2A_B9BF6CF2A088D874 AE4C0F6D6C3BF442(::FBCE907A0ACCFE2A_B9BF6CF2A088D874& A48BE1412D963992)
	{
		return ((::FBCE907A0ACCFE2A_B9BF6CF2A088D874(*)(::FBCE907A0ACCFE2A_B9BF6CF2A088D874&))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_AE4C0F6D6C3BF442_OFFSET))(A48BE1412D963992);
	}

	static ::System::Boolean B3C295DD68B7ED00(::UnityEngine::Collider* AFC9CD7A1B394C34, ::UnityEngine::Vector3 EB95F43316FD51F5, ::UnityEngine::AI::NavMeshBuildSource& FF234AD3F764F6AB, ::FBCE907A0ACCFE2A_B9BF6CF2A088D874& A48BE1412D963992)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshBuildSource&, ::FBCE907A0ACCFE2A_B9BF6CF2A088D874&))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_B3C295DD68B7ED00_OFFSET))(AFC9CD7A1B394C34, EB95F43316FD51F5, FF234AD3F764F6AB, A48BE1412D963992);
	}

	static ::System::Boolean EB222AC34D964AF8(::UnityEngine::AI::NavMeshObstacle* FB5350F00C47BDFD, ::System::Single FE4BFAE9C9B75F03, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4, ::UnityEngine::Bounds& EEAD6491B6F597F2)
	{
		return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshObstacle*, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_EB222AC34D964AF8_OFFSET))(FB5350F00C47BDFD, FE4BFAE9C9B75F03, E85F03E480533AF4, EEAD6491B6F597F2);
	}

	static ::System::Boolean A180607C40795604(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37, ::UnityEngine::Bounds& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Collider*>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_A180607C40795604_OFFSET))(B7B77F0EC0979E37, EA4F97DD668BF1E6);
	}

	static ::System::Boolean BAD9F31F95EAC8B9(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37, ::UnityEngine::Vector3 EB95F43316FD51F5, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4, ::UnityEngine::Bounds& F0D7D75854474ACE, ::System::Single E7D971751DF30109)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Collider*>*, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&, ::System::Single))((::PBYTE)hIl2Cpp + FBCE907A0ACCFE2A_BAD9F31F95EAC8B9_OFFSET))(B7B77F0EC0979E37, EB95F43316FD51F5, E85F03E480533AF4, F0D7D75854474ACE, E7D971751DF30109);
	}
};
