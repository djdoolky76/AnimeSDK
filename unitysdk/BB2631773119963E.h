#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/CollisionDetectionMode.h"
#include "unitysdk/UnityEngine/RigidbodyInterpolation.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/E81E04499C3EE91D.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/UnityEngine/Pool/PooledObject_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookChooseCfg.h"

class A31361E991C8D372;
class AB8A79B7CF58A257;
class BB2631773119963E_E32614C7DEC71E64;
class E44271B4D77D0250;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshCollider; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define BB2631773119963E_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC842A00)
#define BB2631773119963E_A32DA0C1C6E8D1B2_OFFSET UNITYSDK_OFFSET(0xC842A10)
#define BB2631773119963E_A7A031BBA41D475F_OFFSET UNITYSDK_OFFSET(0xC843B70)
#define BB2631773119963E_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC8438B0)
#define BB2631773119963E_BB1C9911CC514731_OFFSET UNITYSDK_OFFSET(0xC8427F0)
#define BB2631773119963E_BC58B417063177F7_1_OFFSET UNITYSDK_OFFSET(0xC8416C0)
#define BB2631773119963E_BC58B417063177F7_OFFSET UNITYSDK_OFFSET(0xC841500)
#define BB2631773119963E_E0B6747EA701C3CA_OFFSET UNITYSDK_OFFSET(0xC8422A0)
#define BB2631773119963E_E7193B7F745562D2_OFFSET UNITYSDK_OFFSET(0xC841070)
#define BB2631773119963E_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC841CB0)
#define BB2631773119963E_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xC843330)
#define BB2631773119963E_F7FD61CF0BE55EE1_OFFSET UNITYSDK_OFFSET(0xC8438C0)
#define BB2631773119963E_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC842B20)
#define BB2631773119963E_FE4CC4669CF3DC9A_OFFSET UNITYSDK_OFFSET(0xC843260)
#define BB2631773119963E__CTOR_OFFSET UNITYSDK_OFFSET(0xC842AC0)

inline static constexpr unsigned int BB2631773119963E_TypeDefinitionIndex = 14518;

class BB2631773119963E : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::Single E605E1519D2663D5; // 0x0
	// static const ::System::Single E356CA1A231B0606; // 0x0
	// static const ::System::Single F22161CD42673C0F; // 0x0
	// static const ::System::Single F1F6D70DBC4BB1CB; // 0x0
	// static const ::System::Single B6D97F62439C292C; // 0x0
	// static const ::System::Single A7059C55911B2CB1; // 0x0
	// static const ::System::Single F94938FA350B6C7A; // 0x0
	// static const ::System::Single F666F3ECCD8340D1; // 0x0
	::UnityEngine::GameObject* AE7FD8529F9C0202; // 0x58
	::E44271B4D77D0250* F5269CA1199308AF; // 0x60
	::UnityEngine::Mesh* A674AC588F6CD9B4; // 0x68
	::AB8A79B7CF58A257* E7E5E622DCFAD67F; // 0x70
	::UnityEngine::GameObject* F155E48F912B88F9; // 0x78
	::BB2631773119963E_E32614C7DEC71E64* F10297E6E2CCFE46; // 0x80
	::UnityEngine::Rigidbody* F63923BAE538A3A3; // 0x88
	::A31361E991C8D372* FA82FB331DBC7427; // 0x90
	::UnityEngine::MeshCollider* A9E7EA536CBC72F1; // 0x98
	::System::Single A7CA92A06369B1DB; // 0xA0
	::System::Boolean E315DAB68F58581C; // 0xA4
	::System::Boolean E2B2145ED2BB88F9; // 0xA5
	::System::Boolean BBC9E9CC320667E0; // 0xA6
	::System::Boolean E42FDCBD713AF963; // 0xA7
	::UnityEngine::RigidbodyInterpolation B245632D31507DA2; // 0xA8
	::UnityEngine::Vector3 BB532CA275F1416B; // 0xAC
	::UnityEngine::CollisionDetectionMode EE0328D81028183C; // 0xB8
	::System::Int32 F6E8CAAF91EE3BA1; // 0xBC
	::System::Boolean AC9DD3054601EAF5; // 0xC0
	::System::Boolean B3E11BDC490CFD81; // 0xC1
	::System::Boolean FD9B9A8B06E022B3; // 0xC2
	::System::Boolean A262BD7DD738EF27; // 0xC3
	::System::Int32 F6EE867B4163B669; // 0xC4
	::miHoYo::HYG::Entities::Entity EAC76BB011B9F2A1; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB2631773119963E__CTOR_OFFSET))(this);
	}

	::UnityEngine::Pool::PooledObject_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BCookChooseCfg>*> E7193B7F745562D2(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BCookChooseCfg>*& BFC417C0173F5AE6)
	{
		return ((::UnityEngine::Pool::PooledObject_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BCookChooseCfg>*>(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BCookChooseCfg>*&))((::PBYTE)hIl2Cpp + BB2631773119963E_E7193B7F745562D2_OFFSET))(this, BFC417C0173F5AE6);
	}

	::BB2631773119963E_E32614C7DEC71E64* BC58B417063177F7(::System::UInt32 A798D77589A1327C)
	{
		return ((::BB2631773119963E_E32614C7DEC71E64*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BB2631773119963E_BC58B417063177F7_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB2631773119963E_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E0B6747EA701C3CA(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BB2631773119963E_E0B6747EA701C3CA_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB2631773119963E_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void A32DA0C1C6E8D1B2(::miHoYo::HYG::Entities::Entity E654D9C819A85702)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BB2631773119963E_A32DA0C1C6E8D1B2_OFFSET))(this, E654D9C819A85702);
	}

	::BB2631773119963E_E32614C7DEC71E64* BC58B417063177F7_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BCookChooseCfg>* BFC417C0173F5AE6, ::System::UInt32 A798D77589A1327C)
	{
		return ((::BB2631773119963E_E32614C7DEC71E64*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BCookChooseCfg>*, ::System::UInt32))((::PBYTE)hIl2Cpp + BB2631773119963E_BC58B417063177F7_1_OFFSET))(this, BFC417C0173F5AE6, A798D77589A1327C);
	}

	static ::UnityEngine::Transform* BB1C9911CC514731(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + BB2631773119963E_BB1C9911CC514731_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB2631773119963E_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FE4CC4669CF3DC9A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB2631773119963E_FE4CC4669CF3DC9A_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BB2631773119963E_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB2631773119963E_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F7FD61CF0BE55EE1(::E81E04499C3EE91D BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::E81E04499C3EE91D))((::PBYTE)hIl2Cpp + BB2631773119963E_F7FD61CF0BE55EE1_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void A7A031BBA41D475F(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + BB2631773119963E_A7A031BBA41D475F_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
