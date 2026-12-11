#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

class BBFAB74C58606894;
class E36B4D674BC88333_BE36D965F415FC06;
class F14153724FBB4353;
namespace Proto { class EntityData; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define E36B4D674BC88333_A147105191C02F42_OFFSET UNITYSDK_OFFSET(0xB02A0B0)
#define E36B4D674BC88333_A71F0A7CF2FFABFF_OFFSET UNITYSDK_OFFSET(0xB02A200)
#define E36B4D674BC88333_B0332C70BE7266D4_OFFSET UNITYSDK_OFFSET(0xB029CF0)
#define E36B4D674BC88333_B1B6B59075CAB4A0_OFFSET UNITYSDK_OFFSET(0xB029DF0)
#define E36B4D674BC88333_B1C978A1EF040B14_OFFSET UNITYSDK_OFFSET(0xB02B620)
#define E36B4D674BC88333_B2078169EE6FC2F9_OFFSET UNITYSDK_OFFSET(0xB0298D0)
#define E36B4D674BC88333_B5A5D845F8C38C6C_OFFSET UNITYSDK_OFFSET(0xB029AB0)
#define E36B4D674BC88333_B6A5AE3AADCF5EA5_OFFSET UNITYSDK_OFFSET(0xB029BC0)
#define E36B4D674BC88333_BE6EDD16023A9F32_OFFSET UNITYSDK_OFFSET(0xB02AE40)
#define E36B4D674BC88333_E16C6A075E9FCB49_OFFSET UNITYSDK_OFFSET(0xB02B0C0)
#define E36B4D674BC88333_E195F94D1A2E4161_OFFSET UNITYSDK_OFFSET(0xB02A9E0)
#define E36B4D674BC88333_E27CBA14AC3542AE_OFFSET UNITYSDK_OFFSET(0xB02BE80)
#define E36B4D674BC88333_E5441B8E6A0D159F_OFFSET UNITYSDK_OFFSET(0xB02C790)
#define E36B4D674BC88333_E7F3180329DF8FB1_OFFSET UNITYSDK_OFFSET(0xB02C530)
#define E36B4D674BC88333_E8FC96A67D907934_OFFSET UNITYSDK_OFFSET(0xB02BBA0)
#define E36B4D674BC88333_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xB02BF20)
#define E36B4D674BC88333_EEAB566BA4DEBAD4_OFFSET UNITYSDK_OFFSET(0xB02B4B0)
#define E36B4D674BC88333_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xB02A7D0)
#define E36B4D674BC88333_F786EAAF4E19BC3D_OFFSET UNITYSDK_OFFSET(0xB02AE30)
#define E36B4D674BC88333__CTOR_OFFSET UNITYSDK_OFFSET(0xB02C1B0)

inline static constexpr unsigned int E36B4D674BC88333_TypeDefinitionIndex = 5957;

class E36B4D674BC88333 : public ::System::Object
{
public:
	::UnityEngine::Material* EEE8F93C8E80AB1C; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* EFAD031CDB97D0B4; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* A1C66C1590A3303E; // 0x20
	::System::Collections::Generic::List_1<::BBFAB74C58606894*>* B36BFB7DDFBDC8D4; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* BD83ADC0B9A61784; // 0x30
	::miHoYo::HYG::Entities::EntityManager* EEDB5E06C0FD07D5; // 0x38
	::System::Action_1<::F14153724FBB4353*>* FC1634376C9DBA3F; // 0x40
	::CellRect F69D7D266924409B; // 0x48
	::System::Boolean E4A6BDE668AA4D05; // 0x58
	::System::Boolean EC22C4ED94A6933D; // 0x59

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* B4D2A8C25838B5F1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + E36B4D674BC88333__CTOR_OFFSET))(this, B4D2A8C25838B5F1);
	}

	::System::Void B2078169EE6FC2F9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36B4D674BC88333_B2078169EE6FC2F9_OFFSET))(this);
	}

	static ::UnityEngine::Vector2Int B0332C70BE7266D4(::CellRect E06BE1C1951878ED, ::miHoYo::HYG::FaceDir F84C380B5F37F4C4)
	{
		return ((::UnityEngine::Vector2Int(*)(::CellRect, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + E36B4D674BC88333_B0332C70BE7266D4_OFFSET))(E06BE1C1951878ED, F84C380B5F37F4C4);
	}

	::System::Void B1B6B59075CAB4A0(::System::Boolean A1C40090928E984D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E36B4D674BC88333_B1B6B59075CAB4A0_OFFSET))(this, A1C40090928E984D);
	}

	::System::Void A147105191C02F42()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36B4D674BC88333_A147105191C02F42_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36B4D674BC88333_F1B304E66804104C_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>* F786EAAF4E19BC3D()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E36B4D674BC88333_F786EAAF4E19BC3D_OFFSET))(this);
	}

	static ::System::Void A71F0A7CF2FFABFF(::miHoYo::HYG::Entities::EditingEntityData& B2EA020BD5EE081E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EditingEntityData&))((::PBYTE)hIl2Cpp + E36B4D674BC88333_A71F0A7CF2FFABFF_OFFSET))(B2EA020BD5EE081E);
	}

	static ::CellRect B5A5D845F8C38C6C(::E36B4D674BC88333_BE36D965F415FC06* FEE1ABD8FF0DED76)
	{
		return ((::CellRect(*)(::E36B4D674BC88333_BE36D965F415FC06*))((::PBYTE)hIl2Cpp + E36B4D674BC88333_B5A5D845F8C38C6C_OFFSET))(FEE1ABD8FF0DED76);
	}

	static ::CellRect B6A5AE3AADCF5EA5(::CellRect B5672D24CCB126FA, ::CellRect EA16C84741CCFC84)
	{
		return ((::CellRect(*)(::CellRect, ::CellRect))((::PBYTE)hIl2Cpp + E36B4D674BC88333_B6A5AE3AADCF5EA5_OFFSET))(B5672D24CCB126FA, EA16C84741CCFC84);
	}

	::CellRect BE6EDD16023A9F32(::miHoYo::HYG::FaceDir FC7F4FB5C0819442)
	{
		return ((::CellRect(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + E36B4D674BC88333_BE6EDD16023A9F32_OFFSET))(this, FC7F4FB5C0819442);
	}

	::System::Void E16C6A075E9FCB49(::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + E36B4D674BC88333_E16C6A075E9FCB49_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void B1C978A1EF040B14(::UnityEngine::Material* A50E5E88A385F2D7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + E36B4D674BC88333_B1C978A1EF040B14_OFFSET))(this, A50E5E88A385F2D7);
	}

	::System::Boolean E27CBA14AC3542AE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E36B4D674BC88333_E27CBA14AC3542AE_OFFSET))(this);
	}

	::System::Boolean EEAB566BA4DEBAD4(::miHoYo::HYG::Entities::EditingEntityData& B2EA020BD5EE081E)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData&))((::PBYTE)hIl2Cpp + E36B4D674BC88333_EEAB566BA4DEBAD4_OFFSET))(this, B2EA020BD5EE081E);
	}

	::System::Void E8FC96A67D907934(::F14153724FBB4353* ED5EE4B490FE070C)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + E36B4D674BC88333_E8FC96A67D907934_OFFSET))(this, ED5EE4B490FE070C);
	}

	::System::Void EC8C9CAE95A39D1E(::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::FaceDir E39B482E4824E101)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + E36B4D674BC88333_EC8C9CAE95A39D1E_OFFSET))(this, FFBD0A9F04687CA3, E39B482E4824E101);
	}

	::System::Void E5441B8E6A0D159F(::CellRect A370F9E8F1C57E6F, ::miHoYo::HYG::FaceDir FC7F4FB5C0819442, ::miHoYo::HYG::FaceDir F84C380B5F37F4C4, ::UnityEngine::Vector2Int FDE8F5EEBB4B4593)
	{
		return ((::System::Void(*)(::PVOID, ::CellRect, ::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + E36B4D674BC88333_E5441B8E6A0D159F_OFFSET))(this, A370F9E8F1C57E6F, FC7F4FB5C0819442, F84C380B5F37F4C4, FDE8F5EEBB4B4593);
	}

	::System::Void E195F94D1A2E4161()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36B4D674BC88333_E195F94D1A2E4161_OFFSET))(this);
	}

	::System::Boolean E7F3180329DF8FB1(::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* B4D2A8C25838B5F1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + E36B4D674BC88333_E7F3180329DF8FB1_OFFSET))(this, B4D2A8C25838B5F1);
	}
};
