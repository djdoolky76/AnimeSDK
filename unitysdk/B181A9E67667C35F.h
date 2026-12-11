#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1F26DAFEB8D43C3.h"
#include "unitysdk/miHoYo/CameraShakeType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class GameObject; }

#define B181A9E67667C35F_A2BCC1B5DD53CD9D_OFFSET UNITYSDK_OFFSET(0xAFDC850)
#define B181A9E67667C35F_A6817071FCC9E453_OFFSET UNITYSDK_OFFSET(0xAFDC6F0)
#define B181A9E67667C35F_A9CBDDE8EDD39F72_OFFSET UNITYSDK_OFFSET(0xAFDC580)
#define B181A9E67667C35F_AE91AA8FFD4612B2_OFFSET UNITYSDK_OFFSET(0xAFDC300)
#define B181A9E67667C35F_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xAFDC840)
#define B181A9E67667C35F_BFA25BCD2F2210CB_OFFSET UNITYSDK_OFFSET(0xAFDC6D0)
#define B181A9E67667C35F_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xAFDC420)
#define B181A9E67667C35F_F058F5AEBC6902D9_OFFSET UNITYSDK_OFFSET(0xAFDC5B0)
#define B181A9E67667C35F__CTOR_OFFSET UNITYSDK_OFFSET(0xAFDC310)

inline static constexpr unsigned int B181A9E67667C35F_TypeDefinitionIndex = 5808;

class B181A9E67667C35F : public ::F1F26DAFEB8D43C3
{
public:
	::UnityEngine::GameObject* E7263C8A2410D91A; // 0x68
	::UnityEngine::AnimationClip* B14F799EBA80FEF2; // 0x70

	::System::Void _ctor(::UnityEngine::AnimationClip* FF7CBD80374EBF06, ::miHoYo::CameraShakeType F64E8ADC51B17558, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Single A98DA4A6340D12D8, ::System::Boolean E0DA9DB8FA6161F7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::miHoYo::CameraShakeType, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + B181A9E67667C35F__CTOR_OFFSET))(this, FF7CBD80374EBF06, F64E8ADC51B17558, FDA3051A4860F5DD, BCE7ABB9696C7107, A98DA4A6340D12D8, E0DA9DB8FA6161F7);
	}

	::System::Nullable_1<::System::Single> AE91AA8FFD4612B2()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + B181A9E67667C35F_AE91AA8FFD4612B2_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B181A9E67667C35F_E01ABC239F0E88C1_OFFSET))(this);
	}

	::UnityEngine::Vector3 A9CBDDE8EDD39F72(::UnityEngine::Vector3 BB578268137759BE)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B181A9E67667C35F_A9CBDDE8EDD39F72_OFFSET))(this, BB578268137759BE);
	}

	::UnityEngine::Vector3 F058F5AEBC6902D9()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B181A9E67667C35F_F058F5AEBC6902D9_OFFSET))(this);
	}

	::UnityEngine::Vector3 BFA25BCD2F2210CB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B181A9E67667C35F_BFA25BCD2F2210CB_OFFSET))(this);
	}

	::UnityEngine::Vector3 A6817071FCC9E453(::UnityEngine::Vector3 E6699B35AC9D8FD9)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B181A9E67667C35F_A6817071FCC9E453_OFFSET))(this, E6699B35AC9D8FD9);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B181A9E67667C35F_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Nullable_1<::System::Single> A2BCC1B5DD53CD9D()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + B181A9E67667C35F_A2BCC1B5DD53CD9D_OFFSET))(this);
	}
};
