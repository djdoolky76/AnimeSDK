#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_SHADOWFACECOUNTSETTER_GETCOLOR2_OFFSET UNITYSDK_OFFSET(0xD0F58A0)
#define MIHOYO_HYG_SHADOWFACECOUNTSETTER_GETCOLOR_OFFSET UNITYSDK_OFFSET(0xD0F56C0)
#define MIHOYO_HYG_SHADOWFACECOUNTSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD0F5AF0)
#define MIHOYO_HYG_SHADOWFACECOUNTSETTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD0F5320)
#define MIHOYO_HYG_SHADOWFACECOUNTSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F51D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShadowFaceCountSetter_TypeDefinitionIndex = 17275;

	class ShadowFaceCountSetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::TextEx* m_textEx; // 0x20
		::Il2CppArray<::UnityEngine::Color>* m_colors; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWFACECOUNTSETTER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWFACECOUNTSETTER_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Color GetColor2(::System::Int32 FB970EDDF1FD14B6)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWFACECOUNTSETTER_GETCOLOR2_OFFSET))(this, FB970EDDF1FD14B6);
		}

		::UnityEngine::Color GetColor(::System::Int32 FB970EDDF1FD14B6)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWFACECOUNTSETTER_GETCOLOR_OFFSET))(this, FB970EDDF1FD14B6);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWFACECOUNTSETTER_ONENABLE_OFFSET))(this);
		}
	};
}
