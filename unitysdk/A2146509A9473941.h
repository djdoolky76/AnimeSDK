#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACC15936F0CE41B1.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/miHoYo/HYG/Entities/IKJobStartResult.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class F6328F89848772B2;
class InertialBlendingManager;
namespace Animancer { class AnimancerComponent; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define A2146509A9473941_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xCAAA4E0)
#define A2146509A9473941_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCAAB980)
#define A2146509A9473941_A68FBA6D5FC3283A_OFFSET UNITYSDK_OFFSET(0xCAAA6C0)
#define A2146509A9473941_A7FAF0676FA8D2F5_OFFSET UNITYSDK_OFFSET(0xCAAB750)
#define A2146509A9473941_AEE9B46F8F75711E_OFFSET UNITYSDK_OFFSET(0xCAAC170)
#define A2146509A9473941_B258A35C894CFF2C_OFFSET UNITYSDK_OFFSET(0xCAAACD0)
#define A2146509A9473941_B9F51AE263D37207_OFFSET UNITYSDK_OFFSET(0xCAABD20)
#define A2146509A9473941_BB5ADA060DD9EFAC_OFFSET UNITYSDK_OFFSET(0xCAAB3D0)
#define A2146509A9473941_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xCAAB990)
#define A2146509A9473941_BDAECCA744129A45_OFFSET UNITYSDK_OFFSET(0xCA99FA0)
#define A2146509A9473941_E09D525B1D1147D4_OFFSET UNITYSDK_OFFSET(0xCAAAB10)
#define A2146509A9473941_E12F81677AC46D57_OFFSET UNITYSDK_OFFSET(0xCAA9C40)
#define A2146509A9473941_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xCAAB970)
#define A2146509A9473941_EA483E51EE122FF7_OFFSET UNITYSDK_OFFSET(0xCAAA620)
#define A2146509A9473941_EA78AEB5EDF42808_OFFSET UNITYSDK_OFFSET(0xCAAB300)
#define A2146509A9473941_F36B8F9C85C3F431_OFFSET UNITYSDK_OFFSET(0xCAAA110)
#define A2146509A9473941_F370AC3A9C44CF7E_OFFSET UNITYSDK_OFFSET(0xCAAC050)
#define A2146509A9473941_F37F3128342A359A_OFFSET UNITYSDK_OFFSET(0xCAAAD90)
#define A2146509A9473941_F3819B1CEE4D9497_OFFSET UNITYSDK_OFFSET(0xCAAA4F0)
#define A2146509A9473941_F3ECA58A807B8AE2_OFFSET UNITYSDK_OFFSET(0xCAAAD80)
#define A2146509A9473941_F868B449E7AD9E7E_OFFSET UNITYSDK_OFFSET(0xCAABB50)
#define A2146509A9473941_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xCAABB60)
#define A2146509A9473941_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCAAB4F0)
#define A2146509A9473941_FB68981A9DE05A05_OFFSET UNITYSDK_OFFSET(0xCAABD30)
#define A2146509A9473941__CTOR_OFFSET UNITYSDK_OFFSET(0xCAAAD70)

inline static constexpr unsigned int A2146509A9473941_TypeDefinitionIndex = 1627;

class A2146509A9473941 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Action_1<::Animancer::AnimancerComponent*>* B3099CF0C0DAC63C; // 0x58
	::Animancer::AnimancerComponent* E4EAEAA0857A1436; // 0x60
	::InertialBlendingManager* A7C2AE0D2E21CC70; // 0x68
	::F6328F89848772B2* A147E6B6C66C78C2; // 0x70
	::UnityEngine::Animator* A1B4B618F0A42976; // 0x78
	::ACC15936F0CE41B1 BB6F93B492CB4860; // 0x80
	::UnityEngine::Playables::Playable B13B1EA660D8F204; // 0x3A0
	::System::Boolean B69F1E5EEB9E3E6B; // 0x3B0
	::System::Boolean F9D6887EDA36D03D; // 0x3B1
	::System::Boolean B28EE2698172E94E; // 0x3B2
	::System::Boolean E405C1739791CDBE; // 0x3B3
	::System::Byte _padding0[0x4];
	::UnityEngine::Animations::AnimationScriptPlayable B231009BA9D35DC6; // 0x3B8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::IKJobStartResult E12F81677AC46D57(::F6328F89848772B2* A9BEF477BD52872F, ::Il2CppArray<::UnityEngine::Transform*>* B465AFF822715EC1, ::UnityEngine::Transform* FA482C08B49B74B3, ::UnityEngine::Transform* BCED8D71019E2D2D)
	{
		return ((::miHoYo::HYG::Entities::IKJobStartResult(*)(::PVOID, ::F6328F89848772B2*, ::Il2CppArray<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A2146509A9473941_E12F81677AC46D57_OFFSET))(this, A9BEF477BD52872F, B465AFF822715EC1, FA482C08B49B74B3, BCED8D71019E2D2D);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void F3819B1CEE4D9497()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_F3819B1CEE4D9497_OFFSET))(this);
	}

	::System::Void A68FBA6D5FC3283A(::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + A2146509A9473941_A68FBA6D5FC3283A_OFFSET))(this, AC6A9A98B835CDC8);
	}

	::UnityEngine::Transform* E09D525B1D1147D4(::UnityEngine::HumanBodyBones B9CA53C7F218864B)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::HumanBodyBones))((::PBYTE)hIl2Cpp + A2146509A9473941_E09D525B1D1147D4_OFFSET))(this, B9CA53C7F218864B);
	}

	::Animancer::AnimancerComponent* BDAECCA744129A45()
	{
		return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_BDAECCA744129A45_OFFSET))(this);
	}

	::UnityEngine::Animator* B258A35C894CFF2C()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_B258A35C894CFF2C_OFFSET))(this);
	}

	::System::Boolean F3ECA58A807B8AE2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_F3ECA58A807B8AE2_OFFSET))(this);
	}

	::System::Boolean F37F3128342A359A(::System::Boolean F80FFA0AD6B2A85B, ::UnityEngine::Transform* B047D8644A566BBB, ::UnityEngine::Vector3 B054E8E6430BB0A7, ::UnityEngine::Quaternion B23575F9F099912A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + A2146509A9473941_F37F3128342A359A_OFFSET))(this, F80FFA0AD6B2A85B, B047D8644A566BBB, B054E8E6430BB0A7, B23575F9F099912A);
	}

	::System::Void EA78AEB5EDF42808()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_EA78AEB5EDF42808_OFFSET))(this);
	}

	::System::Void BB5ADA060DD9EFAC(::System::Action_1<::Animancer::AnimancerComponent*>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::Animancer::AnimancerComponent*>*))((::PBYTE)hIl2Cpp + A2146509A9473941_BB5ADA060DD9EFAC_OFFSET))(this, B68FE63E3C4511BA);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::Animancer::AnimancerComponent* F868B449E7AD9E7E()
	{
		return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_F868B449E7AD9E7E_OFFSET))(this);
	}

	::System::Void F36B8F9C85C3F431()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_F36B8F9C85C3F431_OFFSET))(this);
	}

	::System::Void A7FAF0676FA8D2F5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_A7FAF0676FA8D2F5_OFFSET))(this);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_F91268519BA475D1_OFFSET))(this);
	}

	::System::Boolean B9F51AE263D37207()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_B9F51AE263D37207_OFFSET))(this);
	}

	::System::Void EA483E51EE122FF7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_EA483E51EE122FF7_OFFSET))(this);
	}

	::System::Void FB68981A9DE05A05(::System::Boolean F80FFA0AD6B2A85B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A2146509A9473941_FB68981A9DE05A05_OFFSET))(this, F80FFA0AD6B2A85B);
	}

	::System::Void F370AC3A9C44CF7E(::System::Action_1<::Animancer::AnimancerComponent*>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::Animancer::AnimancerComponent*>*))((::PBYTE)hIl2Cpp + A2146509A9473941_F370AC3A9C44CF7E_OFFSET))(this, B68FE63E3C4511BA);
	}

	::System::Void AEE9B46F8F75711E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2146509A9473941_AEE9B46F8F75711E_OFFSET))(this);
	}
};
