#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraTransposerBase.h"
#include "unitysdk/A602CDAB5133B99B.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define E9B152B4C5A915DE_A255A608EDEC3C42_OFFSET UNITYSDK_OFFSET(0x8874540)
#define E9B152B4C5A915DE_E1F30C9D63041423_OFFSET UNITYSDK_OFFSET(0x8874F70)
#define E9B152B4C5A915DE_E4BAA6CD612E5E31_OFFSET UNITYSDK_OFFSET(0x8874E10)
#define E9B152B4C5A915DE_F878126C74C0135F_OFFSET UNITYSDK_OFFSET(0x8874CF0)
#define E9B152B4C5A915DE_F8FA8C6C46961027_OFFSET UNITYSDK_OFFSET(0x8874F60)
#define E9B152B4C5A915DE_FBC04A1A6F37AB9A_OFFSET UNITYSDK_OFFSET(0x8874F50)
#define E9B152B4C5A915DE_FCCFE61090B0108B_OFFSET UNITYSDK_OFFSET(0x8874E00)
#define E9B152B4C5A915DE__CTOR_OFFSET UNITYSDK_OFFSET(0x8874C60)

inline static constexpr unsigned int E9B152B4C5A915DE_TypeDefinitionIndex = 19450;

class E9B152B4C5A915DE : public ::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::CameraTarget>* F1BF7D65EA817F4B; // 0x20
	::System::Boolean followRotation; // 0x28
	::System::Boolean followPosition; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B152B4C5A915DE__CTOR_OFFSET))(this);
	}

	::System::Void A255A608EDEC3C42(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* B7BFB10990C4B4E3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + E9B152B4C5A915DE_A255A608EDEC3C42_OFFSET))(this, A729875DF9D84702, B7BFB10990C4B4E3);
	}

	::System::Void F878126C74C0135F(::A602CDAB5133B99B E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::A602CDAB5133B99B))((::PBYTE)hIl2Cpp + E9B152B4C5A915DE_F878126C74C0135F_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void FCCFE61090B0108B(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + E9B152B4C5A915DE_FCCFE61090B0108B_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E4BAA6CD612E5E31()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B152B4C5A915DE_E4BAA6CD612E5E31_OFFSET))(this);
	}

	::System::Void FBC04A1A6F37AB9A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B152B4C5A915DE_FBC04A1A6F37AB9A_OFFSET))(this);
	}

	::System::Void F8FA8C6C46961027()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B152B4C5A915DE_F8FA8C6C46961027_OFFSET))(this);
	}

	::System::Void E1F30C9D63041423()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B152B4C5A915DE_E1F30C9D63041423_OFFSET))(this);
	}
};
