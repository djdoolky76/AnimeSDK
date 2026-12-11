#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

class B993A6802B031079_BC3A22EA91FF3547;
namespace Proto { class EntityData; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace miHoYo::HYG { class GenericPlaneData; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define B993A6802B031079_A02D6E864C7CA2FB_OFFSET UNITYSDK_OFFSET(0xC186D00)
#define B993A6802B031079_AD7DB33242D3D9E5_OFFSET UNITYSDK_OFFSET(0xC186AA0)
#define B993A6802B031079_B3632CFAAF0E129D_OFFSET UNITYSDK_OFFSET(0xC185470)
#define B993A6802B031079_BCF4A96D07E373C9_OFFSET UNITYSDK_OFFSET(0xC188120)
#define B993A6802B031079_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC187F40)
#define B993A6802B031079_E2B8E1720ABC60E9_OFFSET UNITYSDK_OFFSET(0xC186AE0)
#define B993A6802B031079_E36CA6FF027D4E0C_OFFSET UNITYSDK_OFFSET(0xC186FF0)
#define B993A6802B031079_E4D5A05E607DBC91_OFFSET UNITYSDK_OFFSET(0xC185530)
#define B993A6802B031079_E62756D462CF8EDE_OFFSET UNITYSDK_OFFSET(0xC186350)
#define B993A6802B031079_E6EA0476E0176D67_OFFSET UNITYSDK_OFFSET(0xC185FF0)
#define B993A6802B031079_E9492BF6264C78AA_OFFSET UNITYSDK_OFFSET(0xC1878F0)
#define B993A6802B031079_EFB160AB3D4AE613_OFFSET UNITYSDK_OFFSET(0xC188130)
#define B993A6802B031079_F2525B629C8B9283_OFFSET UNITYSDK_OFFSET(0xC187FE0)
#define B993A6802B031079_F7359AB32885261F_OFFSET UNITYSDK_OFFSET(0xC187590)
#define B993A6802B031079_F786EAAF4E19BC3D_OFFSET UNITYSDK_OFFSET(0xC186CF0)
#define B993A6802B031079_FCD070788484E2C2_OFFSET UNITYSDK_OFFSET(0xC185220)
#define B993A6802B031079_FE110D2ED0599C4A_OFFSET UNITYSDK_OFFSET(0xC187250)
#define B993A6802B031079__CCTOR_OFFSET UNITYSDK_OFFSET(0xC187430)
#define B993A6802B031079__CTOR_OFFSET UNITYSDK_OFFSET(0xC187480)

inline static constexpr unsigned int B993A6802B031079_TypeDefinitionIndex = 11792;

class B993A6802B031079 : public ::System::Object
{
public:
	static ::B993A6802B031079_BC3A22EA91FF3547** StaticGet_EEDC6D55C8123D47()
	{
		return (::B993A6802B031079_BC3A22EA91FF3547**)Il2CppClass::FromTypeDefinitionIndex(B993A6802B031079_TypeDefinitionIndex)->GetStaticField(0xEE38, 2);
	}
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* A1C66C1590A3303E; // 0x10
	::System::Collections::Generic::HashSet_1<::UnityEngine::MiHoYoLodLoader*>* EDB084E2B37FA5C8; // 0x18
	::miHoYo::HYG::GenericPlaneData* B2D7E0B0B79025E9; // 0x20
	::System::Action_1<::FB606731043CA770>* B50975384C4977FE; // 0x28
	::UnityEngine::Vector3 A63FC578BCAC2296; // 0x30
	::UnityEngine::Vector3 AF9096EB5ED8354F; // 0x3C
	::System::Single B9495DA31C142837; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B993A6802B031079__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::UnityEngine::Vector3 A335F2B710483E03, ::UnityEngine::Vector2Int A89CF9943FBAF2E6, ::System::Collections::Generic::List_1<::Proto::EntityData*>* B4D2A8C25838B5F1, ::System::Single FD09307BDE95F394, ::System::Boolean F8986D8B71949B48, ::UnityEngine::Vector2Int F384CF97A9EA9BE0)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::System::Collections::Generic::List_1<::Proto::EntityData*>*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + B993A6802B031079__CTOR_OFFSET))(this, A335F2B710483E03, A89CF9943FBAF2E6, B4D2A8C25838B5F1, FD09307BDE95F394, F8986D8B71949B48, F384CF97A9EA9BE0);
	}

	static ::System::Void FCD070788484E2C2(::miHoYo::HYG::Entities::EditingEntityData& B2EA020BD5EE081E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EditingEntityData&))((::PBYTE)hIl2Cpp + B993A6802B031079_FCD070788484E2C2_OFFSET))(B2EA020BD5EE081E);
	}

	::System::Boolean B3632CFAAF0E129D(::System::Single& F8F40CA466DB00DE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + B993A6802B031079_B3632CFAAF0E129D_OFFSET))(this, F8F40CA466DB00DE);
	}

	::System::Void E4D5A05E607DBC91(::UnityEngine::Vector3 A335F2B710483E03, ::UnityEngine::Vector2Int A89CF9943FBAF2E6, ::System::Collections::Generic::List_1<::Proto::EntityData*>* B4D2A8C25838B5F1, ::System::Single FD09307BDE95F394, ::System::Boolean F8986D8B71949B48, ::UnityEngine::Vector2Int F384CF97A9EA9BE0)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::System::Collections::Generic::List_1<::Proto::EntityData*>*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + B993A6802B031079_E4D5A05E607DBC91_OFFSET))(this, A335F2B710483E03, A89CF9943FBAF2E6, B4D2A8C25838B5F1, FD09307BDE95F394, F8986D8B71949B48, F384CF97A9EA9BE0);
	}

	::System::Void E2B8E1720ABC60E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B993A6802B031079_E2B8E1720ABC60E9_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>* F786EAAF4E19BC3D()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B993A6802B031079_F786EAAF4E19BC3D_OFFSET))(this);
	}

	::System::Void A02D6E864C7CA2FB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B993A6802B031079_A02D6E864C7CA2FB_OFFSET))(this);
	}

	::System::Void FE110D2ED0599C4A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B993A6802B031079_FE110D2ED0599C4A_OFFSET))(this);
	}

	::System::Void E36CA6FF027D4E0C(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B993A6802B031079_E36CA6FF027D4E0C_OFFSET))(this, E6305A864FEE47A4);
	}

	::miHoYo::HYG::GenericPlaneData* E62756D462CF8EDE(::UnityEngine::Vector3 B50FBD82ADF3C546, ::System::UInt32 A3E33A54D93E6797, ::System::UInt32 FD358CE667466C93, ::System::Single FD09307BDE95F394, ::UnityEngine::Vector2Int F384CF97A9EA9BE0)
	{
		return ((::miHoYo::HYG::GenericPlaneData*(*)(::PVOID, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, ::System::Single, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + B993A6802B031079_E62756D462CF8EDE_OFFSET))(this, B50FBD82ADF3C546, A3E33A54D93E6797, FD358CE667466C93, FD09307BDE95F394, F384CF97A9EA9BE0);
	}

	::System::Void F7359AB32885261F(::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B993A6802B031079_F7359AB32885261F_OFFSET))(this, A28AE8E25EF04884);
	}

	::System::Void E9492BF6264C78AA(::System::Single FDF3BEFC8E970234)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B993A6802B031079_E9492BF6264C78AA_OFFSET))(this, FDF3BEFC8E970234);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B993A6802B031079_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E6EA0476E0176D67()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B993A6802B031079_E6EA0476E0176D67_OFFSET))(this);
	}

	::System::Boolean F2525B629C8B9283(::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + B993A6802B031079_F2525B629C8B9283_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}

	::miHoYo::HYG::GenericPlaneData* BCF4A96D07E373C9()
	{
		return ((::miHoYo::HYG::GenericPlaneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + B993A6802B031079_BCF4A96D07E373C9_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::EntityManager* AD7DB33242D3D9E5()
	{
		return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + B993A6802B031079_AD7DB33242D3D9E5_OFFSET))(this);
	}

	::System::Void EFB160AB3D4AE613(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B993A6802B031079_EFB160AB3D4AE613_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
