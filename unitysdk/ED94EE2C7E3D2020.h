#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E0B73236E4A08158.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class A31361E991C8D372;
class NavMeshSource;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define ED94EE2C7E3D2020_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA685920)
#define ED94EE2C7E3D2020_A772029673C16585_OFFSET UNITYSDK_OFFSET(0xA685A90)
#define ED94EE2C7E3D2020_A7A031BBA41D475F_OFFSET UNITYSDK_OFFSET(0xA686580)
#define ED94EE2C7E3D2020_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA685930)
#define ED94EE2C7E3D2020_B847A6E1FE89F184_OFFSET UNITYSDK_OFFSET(0xA6866B0)
#define ED94EE2C7E3D2020_BF5F97C0C9D20278_OFFSET UNITYSDK_OFFSET(0xA686D90)
#define ED94EE2C7E3D2020_E073DE812CA5333D_OFFSET UNITYSDK_OFFSET(0xA683A40)
#define ED94EE2C7E3D2020_EAAFADE7553FAAF7_OFFSET UNITYSDK_OFFSET(0xA6863D0)
#define ED94EE2C7E3D2020_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA683580)
#define ED94EE2C7E3D2020_F4A275DA7537B273_OFFSET UNITYSDK_OFFSET(0xA685BE0)
#define ED94EE2C7E3D2020_F72F26632A84FC2E_OFFSET UNITYSDK_OFFSET(0xA685940)
#define ED94EE2C7E3D2020_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA6869C0)
#define ED94EE2C7E3D2020__CTOR_OFFSET UNITYSDK_OFFSET(0xA686920)

inline static constexpr unsigned int ED94EE2C7E3D2020_TypeDefinitionIndex = 25542;

class ED94EE2C7E3D2020 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::String* F7633C35FDD61DC8; // 0x0
	::FB606731043CA770 E44066063A22FBDB; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E5382159B077728D; // 0x68
	::UnityEngine::GameObject* ACC9150CA5BB5A8A; // 0x70
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* FDFCDDBB4DCB7EAB; // 0x78
	::Il2CppArray<::NavMeshSource*>* FF1B154D512E9894; // 0x80
	::A31361E991C8D372* FA82FB331DBC7427; // 0x88
	::UnityEngine::Matrix4x4 F1BE270EF76ABB0B; // 0x90
	::UnityEngine::Bounds ED803CE07F80F8CE; // 0xD0
	::System::Boolean E663854018769658; // 0xE8
	::System::Boolean A0D1273D3AD79C40; // 0xE9
	::System::Byte _padding0[0x2];
	::System::Int32 AA4A04BBEBD36CF8; // 0xEC
	::E0B73236E4A08158 AC14D509CCD2C322; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_F00CF66FC58DE2E8_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E073DE812CA5333D(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean E932272A82104DE2)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_E073DE812CA5333D_OFFSET))(BE688BEEBC74A929, E932272A82104DE2);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F72F26632A84FC2E()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_F72F26632A84FC2E_OFFSET))(this);
	}

	::System::Void A772029673C16585(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_A772029673C16585_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* EAAFADE7553FAAF7()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_EAAFADE7553FAAF7_OFFSET))(this);
	}

	::System::Void A7A031BBA41D475F(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_A7A031BBA41D475F_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F4A275DA7537B273(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* B699831AFB557E5D)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_F4A275DA7537B273_OFFSET))(this, B699831AFB557E5D);
	}

	::System::Void B847A6E1FE89F184()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_B847A6E1FE89F184_OFFSET))(this);
	}

	::System::Void BF5F97C0C9D20278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED94EE2C7E3D2020_BF5F97C0C9D20278_OFFSET))(this);
	}
};
