#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ColliderOverlapValidator_EffectiveCollisionRule.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/ColliderOverlapValidator_B54BEC977D1492C8.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A19AE4E8A65D482A_OFFSET UNITYSDK_OFFSET(0xAA21410)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A3C9CA4C565B0B07_OFFSET UNITYSDK_OFFSET(0xAA25850)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xAA25FB0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A8909E119957303A_OFFSET UNITYSDK_OFFSET(0xAA20FC0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A9A068E88C7B9477_OFFSET UNITYSDK_OFFSET(0xAA21290)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_B3BE000AFD42B7C9_1_OFFSET UNITYSDK_OFFSET(0xAA246D0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_B3BE000AFD42B7C9_OFFSET UNITYSDK_OFFSET(0xAA234A0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_B4A6F8E9C78A70EC_OFFSET UNITYSDK_OFFSET(0xAA210B0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_B947BF4ED58A5C13_OFFSET UNITYSDK_OFFSET(0xAA20F50)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_E1F2946624E4B34D_OFFSET UNITYSDK_OFFSET(0xAA25700)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_E3E4436E7EF4CA33_OFFSET UNITYSDK_OFFSET(0xAA261F0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xAA261C0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_F93CA1AE89AFADD4_OFFSET UNITYSDK_OFFSET(0xAA259C0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_FAB061B47627EBF7_OFFSET UNITYSDK_OFFSET(0xAA25CC0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xAA223B0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_FF5A71B5882931FA_OFFSET UNITYSDK_OFFSET(0xAA221D0)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA20F90)
#define MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAA25820)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColliderOverlapValidator_TypeDefinitionIndex = 3786;

	class ColliderOverlapValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_BF3EFEFB4D090D71()
		{
			return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(ColliderOverlapValidator_TypeDefinitionIndex)->GetStaticField(0xAE40, 2);
		}
		static ::System::Int32* StaticGet_E47847B2B23834E4()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ColliderOverlapValidator_TypeDefinitionIndex)->GetStaticField(0x7884, 1);
		}
		::System::Single heightPadding; // 0x30
		::System::Single widthPadding; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManager* B947BF4ED58A5C13()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_B947BF4ED58A5C13_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 A8909E119957303A(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A8909E119957303A_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean B4A6F8E9C78A70EC(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32& EE7BBD9C8A7B4E1E, ::System::UInt64& A1BFECD40CE78ACD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32&, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_B4A6F8E9C78A70EC_OFFSET))(this, FFD02C3754DD2B09, EE7BBD9C8A7B4E1E, A1BFECD40CE78ACD);
		}

		static ::System::Void A9A068E88C7B9477(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A9A068E88C7B9477_OFFSET))(F6F32CF7A4B970B5, A1B6624EDD6BB55A, A13EE29A747F4447);
		}

		::miHoYo::HYG::ColliderOverlapValidator_B54BEC977D1492C8 A19AE4E8A65D482A(::UnityEngine::Collider* A37E0868EB83F215, ::UnityEngine::Matrix4x4& B605389585BF9D8A)
		{
			return ((::miHoYo::HYG::ColliderOverlapValidator_B54BEC977D1492C8(*)(::PVOID, ::UnityEngine::Collider*, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A19AE4E8A65D482A_OFFSET))(this, A37E0868EB83F215, B605389585BF9D8A);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, E8E827FE12F0E3B1, B8B6BC1DE267FBED);
		}

		::miHoYo::HYG::ColliderOverlapValidator_EffectiveCollisionRule E1F2946624E4B34D(::System::UInt32 EBD25D23D8AC5950, ::System::UInt32 BE6588E4B76A193C)
		{
			return ((::miHoYo::HYG::ColliderOverlapValidator_EffectiveCollisionRule(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_E1F2946624E4B34D_OFFSET))(this, EBD25D23D8AC5950, BE6588E4B76A193C);
		}

		::System::Boolean A3C9CA4C565B0B07(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper EBA3F5E95AD25278, ::System::UInt32 A7480D4CE166A949, ::System::UInt64 F34EFFDC1E164A1D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A3C9CA4C565B0B07_OFFSET))(this, EBA3F5E95AD25278, A7480D4CE166A949, F34EFFDC1E164A1D);
		}

		static ::UnityEngine::Quaternion FF5A71B5882931FA(::UnityEngine::Matrix4x4& EF4AF53544376F82)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_FF5A71B5882931FA_OFFSET))(EF4AF53544376F82);
		}

		::System::Boolean B3BE000AFD42B7C9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::UnityEngine::Vector3 AB84869DDC3A8710, ::UnityEngine::Quaternion A84D25AB2F72B701, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>* F417B7274473F293, ::System::Collections::Generic::List_1<::System::UInt64>* FE9358A1989FFA3A, ::System::UInt32 A87BCDB2391268C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_B3BE000AFD42B7C9_OFFSET))(this, F6F32CF7A4B970B5, AB84869DDC3A8710, A84D25AB2F72B701, F417B7274473F293, FE9358A1989FFA3A, A87BCDB2391268C5);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::Boolean B3BE000AFD42B7C9_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::UnityEngine::GameObject* BC540AF61DCC47B7, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>* F417B7274473F293, ::System::Collections::Generic::List_1<::System::UInt64>* FE9358A1989FFA3A, ::System::UInt32 A87BCDB2391268C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_B3BE000AFD42B7C9_1_OFFSET))(this, F6F32CF7A4B970B5, BC540AF61DCC47B7, F417B7274473F293, FE9358A1989FFA3A, A87BCDB2391268C5);
		}

		static ::UnityEngine::Matrix4x4 F93CA1AE89AFADD4(::UnityEngine::Vector3 BBA2C302E8BC7F65, ::UnityEngine::Quaternion AFF5E6F0A8E5CA62, ::UnityEngine::Vector3 E344739F61CE9B5B, ::UnityEngine::Quaternion EAB1714F4BFE27EB)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_F93CA1AE89AFADD4_OFFSET))(BBA2C302E8BC7F65, AFF5E6F0A8E5CA62, E344739F61CE9B5B, EAB1714F4BFE27EB);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		static ::System::Int32 FAB061B47627EBF7(::miHoYo::HYG::ColliderOverlapValidator_B54BEC977D1492C8& E2B90F633D445817, ::System::Int32 A0B637322D792280, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::ColliderOverlapValidator_B54BEC977D1492C8&, ::System::Int32, ::Il2CppArray<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_FAB061B47627EBF7_OFFSET))(E2B90F633D445817, A0B637322D792280, E85F03E480533AF4);
		}

		static ::System::Boolean E3E4436E7EF4CA33(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDEROVERLAPVALIDATOR_E3E4436E7EF4CA33_OFFSET))(A798D77589A1327C);
		}
	};
}
