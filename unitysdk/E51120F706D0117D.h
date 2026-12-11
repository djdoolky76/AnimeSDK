#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconRendererBase.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconRendererBase_DirectionRelativeToCamera.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"

class RaycastHitComparer;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define E51120F706D0117D_A8073464570E8C0F_OFFSET UNITYSDK_OFFSET(0xB9A4C10)
#define E51120F706D0117D_A8C2E87F04F8F52B_OFFSET UNITYSDK_OFFSET(0xB9A70C0)
#define E51120F706D0117D_B1762CC43AEFA243_OFFSET UNITYSDK_OFFSET(0xB9A43D0)
#define E51120F706D0117D_B380FAC96DD33BCF_OFFSET UNITYSDK_OFFSET(0xB9A4CC0)
#define E51120F706D0117D_B549C2FE50877B64_OFFSET UNITYSDK_OFFSET(0xB9A6460)
#define E51120F706D0117D_B6720A4A43583153_OFFSET UNITYSDK_OFFSET(0xB9A6BE0)
#define E51120F706D0117D_BA22A7644749BDD9_OFFSET UNITYSDK_OFFSET(0xB9A5220)
#define E51120F706D0117D_BA84A21D6E8AACC6_OFFSET UNITYSDK_OFFSET(0xB9A4850)
#define E51120F706D0117D_BF06E69928DEC642_OFFSET UNITYSDK_OFFSET(0xB9A6D40)
#define E51120F706D0117D_BFE1BB64AB29B737_OFFSET UNITYSDK_OFFSET(0xB9A6D50)
#define E51120F706D0117D_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB9A7020)
#define E51120F706D0117D_E1E296ADC2ED9871_OFFSET UNITYSDK_OFFSET(0xB9A5A20)
#define E51120F706D0117D_E68A49853F0DF021_OFFSET UNITYSDK_OFFSET(0xB9A67C0)
#define E51120F706D0117D_EAC62BD6E7D44EA2_OFFSET UNITYSDK_OFFSET(0xB9A57A0)
#define E51120F706D0117D_F1160A521916264B_OFFSET UNITYSDK_OFFSET(0xB9A4540)
#define E51120F706D0117D_F1C71463602F0942_OFFSET UNITYSDK_OFFSET(0xB9A6750)
#define E51120F706D0117D_F293707252C06867_OFFSET UNITYSDK_OFFSET(0xB9A4A80)
#define E51120F706D0117D_F69E3897032C82E7_OFFSET UNITYSDK_OFFSET(0xB9A4E00)
#define E51120F706D0117D_F7217B6A687FED74_OFFSET UNITYSDK_OFFSET(0xB9A4130)
#define E51120F706D0117D_F98CFEC79785744B_OFFSET UNITYSDK_OFFSET(0xB9A6590)
#define E51120F706D0117D_FBC0A2A3E8411293_OFFSET UNITYSDK_OFFSET(0xB9A4DF0)
#define E51120F706D0117D_FD0C43A758BC55A1_OFFSET UNITYSDK_OFFSET(0xB9A46E0)
#define E51120F706D0117D__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A6760)

inline static constexpr unsigned int E51120F706D0117D_TypeDefinitionIndex = 1012;

class E51120F706D0117D : public ::miHoYo::HYG::Map::Icon::MapIconRendererBase
{
public:
	::Il2CppArray<::UnityEngine::RaycastHit>* A0989D19A0CA2701; // 0x20
	::UnityEngine::GameObject* A929BC075EF8372E; // 0x28
	::RaycastHitComparer* F662CEB84B149124; // 0x30
	::UnityEngine::Transform* E452E18D9C103623; // 0x38
	::System::Nullable_1<::UnityEngine::Vector3> BE3D5400D81CE145; // 0x40
	::System::Byte _padding0[0x8];
	::System::Single A99DC17FE85E58F4; // 0x50
	::System::Nullable_1<::UnityEngine::Quaternion> B62FB8F9E060652A; // 0x54
	::System::Byte _padding1[0xC];
	::System::Boolean EF89D6D3A2084B3C; // 0x68

	::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle))((::PBYTE)hIl2Cpp + E51120F706D0117D__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::miHoYo::HYG::Map::Icon::MapIconRendererBase_DirectionRelativeToCamera F7217B6A687FED74()
	{
		return ((::miHoYo::HYG::Map::Icon::MapIconRendererBase_DirectionRelativeToCamera(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_F7217B6A687FED74_OFFSET))(this);
	}

	::System::Void B1762CC43AEFA243(::System::Nullable_1<::UnityEngine::Vector3> BC2CFC4EF5E5DB0C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + E51120F706D0117D_B1762CC43AEFA243_OFFSET))(this, BC2CFC4EF5E5DB0C);
	}

	::System::Void F1160A521916264B(::UnityEngine::Quaternion E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E51120F706D0117D_F1160A521916264B_OFFSET))(this, E18335CD8BAB3166);
	}

	::System::Nullable_1<::UnityEngine::Vector3> FD0C43A758BC55A1()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_FD0C43A758BC55A1_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector2> BA84A21D6E8AACC6()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_BA84A21D6E8AACC6_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector3> F293707252C06867()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_F293707252C06867_OFFSET))(this);
	}

	::System::Void A8073464570E8C0F(::System::Boolean F62F4083DC67612F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E51120F706D0117D_A8073464570E8C0F_OFFSET))(this, F62F4083DC67612F);
	}

	::System::Boolean B380FAC96DD33BCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_B380FAC96DD33BCF_OFFSET))(this);
	}

	::System::Boolean FBC0A2A3E8411293()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_FBC0A2A3E8411293_OFFSET))(this);
	}

	::System::Void F69E3897032C82E7(::UnityEngine::Vector3 AEC8D42E59162A9C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E51120F706D0117D_F69E3897032C82E7_OFFSET))(this, AEC8D42E59162A9C);
	}

	::System::Void E1E296ADC2ED9871()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_E1E296ADC2ED9871_OFFSET))(this);
	}

	::System::Boolean B549C2FE50877B64()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_B549C2FE50877B64_OFFSET))(this);
	}

	::System::Void F98CFEC79785744B(::UnityEngine::GameObject* BBC8FC5B6B92A012)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E51120F706D0117D_F98CFEC79785744B_OFFSET))(this, BBC8FC5B6B92A012);
	}

	::System::Boolean F1C71463602F0942()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_F1C71463602F0942_OFFSET))(this);
	}

	::System::Void E68A49853F0DF021(::System::Single A304563C19C0F5A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E51120F706D0117D_E68A49853F0DF021_OFFSET))(this, A304563C19C0F5A9);
	}

	::System::Void EAC62BD6E7D44EA2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_EAC62BD6E7D44EA2_OFFSET))(this);
	}

	::System::Void B6720A4A43583153()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_B6720A4A43583153_OFFSET))(this);
	}

	::System::Boolean BA22A7644749BDD9(::System::Single& B2FA2A8D8BA6CCE4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + E51120F706D0117D_BA22A7644749BDD9_OFFSET))(this, B2FA2A8D8BA6CCE4);
	}

	::System::Void BF06E69928DEC642(::System::Boolean BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E51120F706D0117D_BF06E69928DEC642_OFFSET))(this, BB578268137759BE);
	}

	::System::Nullable_1<::UnityEngine::Vector3> BFE1BB64AB29B737()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_BFE1BB64AB29B737_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E51120F706D0117D_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void A8C2E87F04F8F52B(::System::Single A304563C19C0F5A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E51120F706D0117D_A8C2E87F04F8F52B_OFFSET))(this, A304563C19C0F5A9);
	}
};
