#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraTransposerBase.h"
#include "unitysdk/AA0638ECABD41F95.h"
#include "unitysdk/EC9C2EB89019FAB3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace UnityEngine { class Transform; }
template <typename T> class E84BC4299F012E05;

#define B59EB5E07F7B6EC5_A255A608EDEC3C42_OFFSET UNITYSDK_OFFSET(0xC3B18E0)
#define B59EB5E07F7B6EC5_BF001B239C5228FF_OFFSET UNITYSDK_OFFSET(0xC3B1E00)
#define B59EB5E07F7B6EC5_E1F30C9D63041423_OFFSET UNITYSDK_OFFSET(0xC3B1710)
#define B59EB5E07F7B6EC5_E2E0B585D2672BC1_OFFSET UNITYSDK_OFFSET(0xC3B1660)
#define B59EB5E07F7B6EC5_E4BAA6CD612E5E31_OFFSET UNITYSDK_OFFSET(0xC3B14A0)
#define B59EB5E07F7B6EC5_EC2D30784CBA4909_OFFSET UNITYSDK_OFFSET(0xC3B1C50)
#define B59EB5E07F7B6EC5_F8FA8C6C46961027_OFFSET UNITYSDK_OFFSET(0xC3B18B0)
#define B59EB5E07F7B6EC5_FBC04A1A6F37AB9A_OFFSET UNITYSDK_OFFSET(0xC3B18C0)
#define B59EB5E07F7B6EC5_FCCFE61090B0108B_OFFSET UNITYSDK_OFFSET(0xC3B18D0)
#define B59EB5E07F7B6EC5__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B1C10)

inline static constexpr unsigned int B59EB5E07F7B6EC5_TypeDefinitionIndex = 12641;

class B59EB5E07F7B6EC5 : public ::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase
{
public:
	::Cinemachine::CinemachineVirtualCamera* EB6E62E81993B3AD; // 0x20
	::System::Int32 MovePlane; // 0x28
	::UnityEngine::Vector2 xOffsetRange; // 0x2C
	::UnityEngine::Vector2 A606BD75F6AF8373; // 0x34
	::UnityEngine::Vector2 yOffsetRange; // 0x3C
	::System::Boolean FA7A6D21121711DD; // 0x44
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 OffsetSen; // 0x48
	::UnityEngine::Vector2 zOffsetRange; // 0x54
	::UnityEngine::Vector3 A534EE0525B7BE90; // 0x5C
	::System::Single OffsetAtt; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5__CTOR_OFFSET))(this);
	}

	::System::Void E4BAA6CD612E5E31()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_E4BAA6CD612E5E31_OFFSET))(this);
	}

	::System::Void E2E0B585D2672BC1(::EC9C2EB89019FAB3 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::EC9C2EB89019FAB3))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_E2E0B585D2672BC1_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void E1F30C9D63041423()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_E1F30C9D63041423_OFFSET))(this);
	}

	::System::Void F8FA8C6C46961027()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_F8FA8C6C46961027_OFFSET))(this);
	}

	::System::Void FBC04A1A6F37AB9A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_FBC04A1A6F37AB9A_OFFSET))(this);
	}

	::System::Void FCCFE61090B0108B(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_FCCFE61090B0108B_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A255A608EDEC3C42(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* B7BFB10990C4B4E3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_A255A608EDEC3C42_OFFSET))(this, A729875DF9D84702, B7BFB10990C4B4E3);
	}

	static ::E84BC4299F012E05<::System::Int32>* EC2D30784CBA4909()
	{
		return ((::E84BC4299F012E05<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_EC2D30784CBA4909_OFFSET))();
	}

	::System::Void BF001B239C5228FF(::AA0638ECABD41F95 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::AA0638ECABD41F95))((::PBYTE)hIl2Cpp + B59EB5E07F7B6EC5_BF001B239C5228FF_OFFSET))(this, E6305A864FEE47A4);
	}
};
