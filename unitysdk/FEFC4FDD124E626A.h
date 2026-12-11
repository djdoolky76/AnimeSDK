#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/E3E2397AC0E36671.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class EquipedAppearanceInfo; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace miHoYo::HYG::Entities::ClothDetection { class BoneCollision; }
namespace miHoYo::HYG::Entities::ClothDetection { class SlotToBoneCollision; }

#define FEFC4FDD124E626A_A59C398972BF0A86_OFFSET UNITYSDK_OFFSET(0xB18CC90)
#define FEFC4FDD124E626A_B03BF42AD216C5AF_OFFSET UNITYSDK_OFFSET(0xB18CA60)
#define FEFC4FDD124E626A_B2EE600357B3CE5A_OFFSET UNITYSDK_OFFSET(0xB18DA60)
#define FEFC4FDD124E626A_B87ABA596186FA5A_OFFSET UNITYSDK_OFFSET(0xB18D290)
#define FEFC4FDD124E626A_BE24E6CA172C90FB_OFFSET UNITYSDK_OFFSET(0xB18DC90)
#define FEFC4FDD124E626A_E3581855D4B789A3_OFFSET UNITYSDK_OFFSET(0xB18D950)
#define FEFC4FDD124E626A_FCB349D0C71BD0FE_OFFSET UNITYSDK_OFFSET(0xB18D090)
#define FEFC4FDD124E626A__CCTOR_OFFSET UNITYSDK_OFFSET(0xB18E5B0)

inline static constexpr unsigned int FEFC4FDD124E626A_TypeDefinitionIndex = 6542;

class FEFC4FDD124E626A : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Boolean>** StaticGet_B047AE626B0D3919()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FEFC4FDD124E626A_TypeDefinitionIndex)->GetStaticField(0xBBB0, 2);
	}
	static ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>** StaticGet_FC8DD03F495195FB()
	{
		return (::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>**)Il2CppClass::FromTypeDefinitionIndex(FEFC4FDD124E626A_TypeDefinitionIndex)->GetStaticField(0xBBB8, 2);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_B078E0C7134C3206()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(FEFC4FDD124E626A_TypeDefinitionIndex)->GetStaticField(0xBBC0, 2);
	}
	static ::Il2CppArray<::UnityEngine::Plane>** StaticGet_BEA6562283F9A479()
	{
		return (::Il2CppArray<::UnityEngine::Plane>**)Il2CppClass::FromTypeDefinitionIndex(FEFC4FDD124E626A_TypeDefinitionIndex)->GetStaticField(0xBBC8, 2);
	}
	// static const ::System::Int32 EE8B2518CA5FD904 = 0x1B; // 0x0
	// static const ::System::Int32 AB2D6BFDDEF5801A = 0x10; // 0x0
	// static const ::System::Int32 AF641F8B3CE4995F = 0x2; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEFC4FDD124E626A__CCTOR_OFFSET))();
	}

	static ::System::Boolean B03BF42AD216C5AF(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Vector3 AE916325708EE644, ::System::Int32 E16F0116E740A9A9, ::System::Collections::Generic::List_1<::System::UInt32>* A1DCFC54E0C277D1, ::UnityEngine::Vector2& FB5AA0C2D9AFEEF9)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FEFC4FDD124E626A_B03BF42AD216C5AF_OFFSET))(EE32B1CCBFAD5A5B, F5E5245F24835D14, AE916325708EE644, E16F0116E740A9A9, A1DCFC54E0C277D1, FB5AA0C2D9AFEEF9);
	}

	static ::UnityEngine::Bounds FCB349D0C71BD0FE(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single AD4685B9D31C01D3)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FEFC4FDD124E626A_FCB349D0C71BD0FE_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, AD4685B9D31C01D3);
	}

	static ::System::Boolean B87ABA596186FA5A(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 AE916325708EE644, ::miHoYo::HYG::Entities::ClothDetection::BoneCollision* E6C356AD78388C1C, ::System::Int32 E16F0116E740A9A9, ::System::Int32 F9DDC8252BE69B4E, ::System::Int32 AA9F20042E293F49, ::UnityEngine::Vector3& FEFC005A4952C4AE)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::ClothDetection::BoneCollision*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FEFC4FDD124E626A_B87ABA596186FA5A_OFFSET))(EE32B1CCBFAD5A5B, AE916325708EE644, E6C356AD78388C1C, E16F0116E740A9A9, F9DDC8252BE69B4E, AA9F20042E293F49, FEFC005A4952C4AE);
	}

	static ::System::Boolean A59C398972BF0A86(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Vector3 AE916325708EE644, ::System::Int32 E16F0116E740A9A9, ::System::Int32 F9DDC8252BE69B4E, ::UnityEngine::Vector2& FB5AA0C2D9AFEEF9)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FEFC4FDD124E626A_A59C398972BF0A86_OFFSET))(EE32B1CCBFAD5A5B, F5E5245F24835D14, AE916325708EE644, E16F0116E740A9A9, F9DDC8252BE69B4E, FB5AA0C2D9AFEEF9);
	}

	static ::System::Boolean E3581855D4B789A3(::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::Entities::ClothDetection::SlotToBoneCollision*& BF758E1DE4626E1C)
	{
		return ((::System::Boolean(*)(::System::Int32, ::miHoYo::HYG::Entities::ClothDetection::SlotToBoneCollision*&))((::PBYTE)hIl2Cpp + FEFC4FDD124E626A_E3581855D4B789A3_OFFSET))(F9DDC8252BE69B4E, BF758E1DE4626E1C);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* B2EE600357B3CE5A(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FEFC4FDD124E626A_B2EE600357B3CE5A_OFFSET))(B9691324E8B96282);
	}

	static ::System::Void BE24E6CA172C90FB(::UnityEngine::Camera* F5E5245F24835D14, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::E3E2397AC0E36671>* F1D5F5F3EE22A8EC, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>* B40A5EBCB3826059)
	{
		return ((::System::Void(*)(::UnityEngine::Camera*, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::E3E2397AC0E36671>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>*))((::PBYTE)hIl2Cpp + FEFC4FDD124E626A_BE24E6CA172C90FB_OFFSET))(F5E5245F24835D14, EE32B1CCBFAD5A5B, F1D5F5F3EE22A8EC, B40A5EBCB3826059);
	}
};
