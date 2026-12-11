#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E444759AFEF9531F.h"
#include "unitysdk/Unity/IL2CPP/RuntimeServices/Il2CppRuntimeClassHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class TreeLeavesColliderEntry; }

#define A68E6825E227DCAA_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC38E150)
#define A68E6825E227DCAA_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0xC38E820)
#define A68E6825E227DCAA_A844144FE12E2C98_OFFSET UNITYSDK_OFFSET(0xC38E000)
#define A68E6825E227DCAA_AC7F0F3C35EF3411_OFFSET UNITYSDK_OFFSET(0xC38DEB0)
#define A68E6825E227DCAA_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC38D820)
#define A68E6825E227DCAA_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xC38E420)
#define A68E6825E227DCAA_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC38D720)
#define A68E6825E227DCAA_F721F63265390D2F_OFFSET UNITYSDK_OFFSET(0xC38D830)
#define A68E6825E227DCAA_FA120CE445B8A63D_OFFSET UNITYSDK_OFFSET(0xC38D480)
#define A68E6825E227DCAA_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC38E4D0)
#define A68E6825E227DCAA_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xC38E160)
#define A68E6825E227DCAA_FCF74ECDE9887AB6_OFFSET UNITYSDK_OFFSET(0xC38E170)
#define A68E6825E227DCAA__CTOR_OFFSET UNITYSDK_OFFSET(0xC38E690)

inline static constexpr unsigned int A68E6825E227DCAA_TypeDefinitionIndex = 12560;

class A68E6825E227DCAA : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::Single E9FF965932B8215E; // 0x0
	::E444759AFEF9531F EABC8F91A2D1DD3B; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* BAE2720B3E91C44E; // 0x68
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F6787B81586DDC63; // 0x70
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A1940A375C4B5C21; // 0x78
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F82D44CF6201FADB; // 0x80
	::UnityEngine::Vector3 E2E12B4A62BDF510; // 0x88
	::System::Single E039B7F4E9AE361F; // 0x94
	::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle A49C12ED70002AC3; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A68E6825E227DCAA__CTOR_OFFSET))(this);
	}

	::System::Void FA120CE445B8A63D(::miHoYo::HYG::Entities::Entity F6AAC0877A2EFD83, ::System::Boolean EDDF889F994184E8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_FA120CE445B8A63D_OFFSET))(this, F6AAC0877A2EFD83, EDDF889F994184E8);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F721F63265390D2F(::UnityEngine::Vector3 BF738BEC6A1BCAA6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_F721F63265390D2F_OFFSET))(this, BF738BEC6A1BCAA6);
	}

	static ::System::Boolean AC7F0F3C35EF3411(::UnityEngine::Vector3 BF738BEC6A1BCAA6, ::System::Single BE446B0F044A8453, ::UnityEngine::Vector3 FEAA60705837B722, ::miHoYo::HYG::Entities::TreeLeavesColliderEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::TreeLeavesColliderEntry*))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_AC7F0F3C35EF3411_OFFSET))(BF738BEC6A1BCAA6, BE446B0F044A8453, FEAA60705837B722, A01AB0D7C9C0C53B);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void FCF74ECDE9887AB6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_FCF74ECDE9887AB6_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A61A16FD006D3180(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_A61A16FD006D3180_OFFSET))(this, E137857F053F828C);
	}

	static ::System::Boolean A844144FE12E2C98(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A68E6825E227DCAA_A844144FE12E2C98_OFFSET))(E0243EE8D003509F, EE32B1CCBFAD5A5B);
	}
};
