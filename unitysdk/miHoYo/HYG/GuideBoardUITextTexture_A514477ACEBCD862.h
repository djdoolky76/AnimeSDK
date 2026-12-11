#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ChocDino::UIFX { class FilterStackTextMeshPro; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class GuideBoardUITextTexture; }

#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_A514477ACEBCD862_AD7F54DCE4C78A7D_OFFSET UNITYSDK_OFFSET(0xB28B850)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_A514477ACEBCD862__CTOR_OFFSET UNITYSDK_OFFSET(0xB28B840)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GuideBoardUITextTexture_A514477ACEBCD862_TypeDefinitionIndex = 6878;

	class GuideBoardUITextTexture_A514477ACEBCD862 : public ::System::Object
	{
	public:
		::ChocDino::UIFX::FilterStackTextMeshPro* B139C40FA156547E; // 0x10
		::miHoYo::HYG::GuideBoardUITextTexture* BC616BB28EA26010; // 0x18
		::UnityEngine::GameObject* BE688BEEBC74A929; // 0x20
		::System::Action* B3D271288425E9AB; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_A514477ACEBCD862__CTOR_OFFSET))(this);
		}

		::System::Void AD7F54DCE4C78A7D()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_A514477ACEBCD862_AD7F54DCE4C78A7D_OFFSET))(this);
		}
	};
}
