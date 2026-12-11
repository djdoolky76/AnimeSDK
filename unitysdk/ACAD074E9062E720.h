#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Avatar; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace UnityEngine { class Transform; }

#define ACAD074E9062E720_A0B3EBD3672D077C_OFFSET UNITYSDK_OFFSET(0xCF5FE20)
#define ACAD074E9062E720_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCF60680)
#define ACAD074E9062E720_A4D1DD1107453486_OFFSET UNITYSDK_OFFSET(0xCF5FF50)
#define ACAD074E9062E720_A735402A89F3A392_OFFSET UNITYSDK_OFFSET(0xCF5FB10)
#define ACAD074E9062E720_A99B3635E5100C45_OFFSET UNITYSDK_OFFSET(0xCF60820)
#define ACAD074E9062E720_ACEDEA42BC76A0C6_OFFSET UNITYSDK_OFFSET(0xCF5F850)
#define ACAD074E9062E720_B069A9FED83D672B_OFFSET UNITYSDK_OFFSET(0xCF60310)
#define ACAD074E9062E720_B68B3DE9105C7DE2_OFFSET UNITYSDK_OFFSET(0xCF5FBD0)
#define ACAD074E9062E720_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCF5FB00)
#define ACAD074E9062E720_BD09AAD51DCE753A_OFFSET UNITYSDK_OFFSET(0xCF5F2D0)
#define ACAD074E9062E720_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCF60690)
#define ACAD074E9062E720_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCF5FA40)
#define ACAD074E9062E720__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF5F780)
#define ACAD074E9062E720__CTOR_OFFSET UNITYSDK_OFFSET(0xCF5FAF0)

inline static constexpr unsigned int ACAD074E9062E720_TypeDefinitionIndex = 16927;

class ACAD074E9062E720 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::UnityEngine::Avatar** StaticGet_F4F097705409C6CA()
	{
		return (::UnityEngine::Avatar**)Il2CppClass::FromTypeDefinitionIndex(ACAD074E9062E720_TypeDefinitionIndex)->GetStaticField(0x10520, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_AF7B518DA95B622E()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ACAD074E9062E720_TypeDefinitionIndex)->GetStaticField(0x10528, 2);
	}
	::UnityEngine::MiHoYoLodLoader* F79D43B8859C0313; // 0x58
	::UnityEngine::GameObject* AED4D6F04E8B05E8; // 0x60
	::UnityEngine::GameObject* F5C4E9073E3767E3; // 0x68
	::System::Boolean A3C560F8D233E2A3; // 0x70
	::System::Boolean FEB381C4B3B8A045; // 0x71

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACAD074E9062E720__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAD074E9062E720__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Transform* BD09AAD51DCE753A(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + ACAD074E9062E720_BD09AAD51DCE753A_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
	}

	static ::UnityEngine::AnimationClip* ACEDEA42BC76A0C6(::UnityEngine::GameObject* E184A386F6756D79)
	{
		return ((::UnityEngine::AnimationClip*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ACAD074E9062E720_ACEDEA42BC76A0C6_OFFSET))(E184A386F6756D79);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAD074E9062E720_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAD074E9062E720_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A735402A89F3A392(::UnityEngine::GameObject* F96DDEBD6A2EB820, ::UnityEngine::GameObject* E184A386F6756D79)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ACAD074E9062E720_A735402A89F3A392_OFFSET))(this, F96DDEBD6A2EB820, E184A386F6756D79);
	}

	static ::UnityEngine::Avatar* A0B3EBD3672D077C()
	{
		return ((::UnityEngine::Avatar*(*)())((::PBYTE)hIl2Cpp + ACAD074E9062E720_A0B3EBD3672D077C_OFFSET))();
	}

	::System::Void A4D1DD1107453486(::UnityEngine::GameObject* E56753F3B291E7DD, ::UnityEngine::GameObject* E184A386F6756D79)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ACAD074E9062E720_A4D1DD1107453486_OFFSET))(this, E56753F3B291E7DD, E184A386F6756D79);
	}

	::System::Void B68B3DE9105C7DE2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAD074E9062E720_B68B3DE9105C7DE2_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAD074E9062E720_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAD074E9062E720_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A99B3635E5100C45(::System::Boolean BCD7EE9727AB8709, ::System::Boolean F80616D82B258D46)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ACAD074E9062E720_A99B3635E5100C45_OFFSET))(this, BCD7EE9727AB8709, F80616D82B258D46);
	}

	static ::System::Void B069A9FED83D672B(::UnityEngine::GameObject* E56753F3B291E7DD, ::UnityEngine::GameObject* E184A386F6756D79)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ACAD074E9062E720_B069A9FED83D672B_OFFSET))(E56753F3B291E7DD, E184A386F6756D79);
	}
};
