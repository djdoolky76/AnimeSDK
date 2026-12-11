#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/WallPosition.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class GameObject; }

#define B0D696F531416295_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBDC57D0)
#define B0D696F531416295_A5914C553D5C3194_OFFSET UNITYSDK_OFFSET(0xBDC2BA0)
#define B0D696F531416295_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xBDC5730)
#define B0D696F531416295_A666EFB54643A5CE_OFFSET UNITYSDK_OFFSET(0xBDC3820)
#define B0D696F531416295_A7A031BBA41D475F_OFFSET UNITYSDK_OFFSET(0xBDC4E90)
#define B0D696F531416295_AE1F9C4B323BAA84_OFFSET UNITYSDK_OFFSET(0xBDC39D0)
#define B0D696F531416295_AF0F1A60E6EBDCBD_OFFSET UNITYSDK_OFFSET(0xBDC57E0)
#define B0D696F531416295_AFECECFA06AECC10_OFFSET UNITYSDK_OFFSET(0xBDC3310)
#define B0D696F531416295_B4767F5DC09092FB_OFFSET UNITYSDK_OFFSET(0xBDC3A20)
#define B0D696F531416295_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBDC3A10)
#define B0D696F531416295_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBDC4BB0)
#define B0D696F531416295_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xBDC3A30)
#define B0D696F531416295_F93B48055A7D6790_OFFSET UNITYSDK_OFFSET(0xBDC3E80)
#define B0D696F531416295_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBDC34E0)
#define B0D696F531416295_FBD81CE09D7143E2_OFFSET UNITYSDK_OFFSET(0xBDC3060)
#define B0D696F531416295_FDEA4D33FAC83177_OFFSET UNITYSDK_OFFSET(0xBDC5020)
#define B0D696F531416295_FF5EBB5A8938F564_OFFSET UNITYSDK_OFFSET(0xBDC3240)
#define B0D696F531416295__CCTOR_OFFSET UNITYSDK_OFFSET(0xBDC4550)
#define B0D696F531416295__CTOR_OFFSET UNITYSDK_OFFSET(0xBDC57F0)

inline static constexpr unsigned int B0D696F531416295_TypeDefinitionIndex = 10838;

class B0D696F531416295 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::Il2CppArray<::miHoYo::HYG::Entities::WallPosition>** StaticGet_B810586890762AFF()
	{
		return (::Il2CppArray<::miHoYo::HYG::Entities::WallPosition>**)Il2CppClass::FromTypeDefinitionIndex(B0D696F531416295_TypeDefinitionIndex)->GetStaticField(0xD1B0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FaceDir, ::Il2CppArray<::UnityEngine::Vector2Int>*>** StaticGet_A30B49BCEE2953B1()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FaceDir, ::Il2CppArray<::UnityEngine::Vector2Int>*>**)Il2CppClass::FromTypeDefinitionIndex(B0D696F531416295_TypeDefinitionIndex)->GetStaticField(0xD1B8, 2);
	}
	::A31361E991C8D372* FA82FB331DBC7427; // 0x58
	::System::Nullable_1<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper> FD577FE9A0A82F3C; // 0x60
	::System::Byte _padding0[0x5B0];
	::UnityEngine::GameObject* B2DBF78F6E5EA3FD; // 0x618
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::WallPosition, ::UnityEngine::BoxCollider*>* B56BF1F371CECEDC; // 0x620
	::System::Nullable_1<::System::UInt64> A6D1882AFB069581; // 0x628
	::System::Byte _padding1[0x8];
	::System::Nullable_1<::CellRect> B0F4B1D1A366F67A; // 0x638
	::System::Byte _padding2[0xC];
	::System::Int32 B0DF8D659E40B430; // 0x64C
	::System::Boolean E7EFF23B429ED148; // 0x650
	::miHoYo::HYG::PlaneSrcType E374428009491BEF; // 0x651
	::System::Nullable_1<::System::UInt32> B194D003B1D6CBB7; // 0x654

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0D696F531416295__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295__CTOR_OFFSET))(this);
	}

	::System::Void A5914C553D5C3194(::System::UInt32 FCCD35E9359ED9DF, ::System::UInt64 B42352B306ED914C, ::miHoYo::HYG::PlaneSrcType F8EDC0820D51F5D6, ::CellRect E06BE1C1951878ED)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::PlaneSrcType, ::CellRect))((::PBYTE)hIl2Cpp + B0D696F531416295_A5914C553D5C3194_OFFSET))(this, FCCD35E9359ED9DF, B42352B306ED914C, F8EDC0820D51F5D6, E06BE1C1951878ED);
	}

	::Il2CppArray<::UnityEngine::Vector2Int>* FBD81CE09D7143E2(::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::Il2CppArray<::UnityEngine::Vector2Int>*(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + B0D696F531416295_FBD81CE09D7143E2_OFFSET))(this, AB7C21B25274C244);
	}

	::System::Void FF5EBB5A8938F564(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B0D696F531416295_FF5EBB5A8938F564_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A666EFB54643A5CE(::miHoYo::HYG::Entities::WallPosition E9B0D312D0999C8E, ::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::WallPosition, ::System::Boolean))((::PBYTE)hIl2Cpp + B0D696F531416295_A666EFB54643A5CE_OFFSET))(this, E9B0D312D0999C8E, A22745965382A559);
	}

	::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AE1F9C4B323BAA84()
	{
		return ((::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_AE1F9C4B323BAA84_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void B4767F5DC09092FB(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B0D696F531416295_B4767F5DC09092FB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B0D696F531416295_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void F93B48055A7D6790()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_F93B48055A7D6790_OFFSET))(this);
	}

	::System::Void AFECECFA06AECC10()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_AFECECFA06AECC10_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A7A031BBA41D475F(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B0D696F531416295_A7A031BBA41D475F_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B0D696F531416295_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FDEA4D33FAC83177()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_FDEA4D33FAC83177_OFFSET))(this);
	}

	::System::Int32 AF0F1A60E6EBDCBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D696F531416295_AF0F1A60E6EBDCBD_OFFSET))(this);
	}
};
