#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/SDKRectAlignment.h"
#include "unitysdk/MiHoYo/SDK/SDKRectStretch.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_ALIGN_OFFSET UNITYSDK_OFFSET(0x13ED5C40)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_BOTTOMLEFT_OFFSET UNITYSDK_OFFSET(0x13ED5F20)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_BOTTOMRIGHT_OFFSET UNITYSDK_OFFSET(0x13ED47A0)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_BOTTOM_OFFSET UNITYSDK_OFFSET(0x13ED5B00)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_CENTER_OFFSET UNITYSDK_OFFSET(0x13ED5BA0)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_LEFT_OFFSET UNITYSDK_OFFSET(0x13ED5DE0)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_RIGHT_OFFSET UNITYSDK_OFFSET(0x13ED5E80)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_SETALIGNMENT_OFFSET UNITYSDK_OFFSET(0x13ED4840)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_SETSTRETCHHORIZONTALRECT_OFFSET UNITYSDK_OFFSET(0x13ED5560)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_SETSTRETCHVERTICALRECT_OFFSET UNITYSDK_OFFSET(0x13ED5880)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHFULL_OFFSET UNITYSDK_OFFSET(0x13ED5490)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHHORIZONTALBOTTOM_OFFSET UNITYSDK_OFFSET(0x13ED5150)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHHORIZONTALCENTER_OFFSET UNITYSDK_OFFSET(0x13ED5080)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHHORIZONTALTOP_OFFSET UNITYSDK_OFFSET(0x13ED4FB0)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHVERTICALCENTER_OFFSET UNITYSDK_OFFSET(0x13ED52F0)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHVERTICALLEFT_OFFSET UNITYSDK_OFFSET(0x13ED5220)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHVERTICALRIGHT_OFFSET UNITYSDK_OFFSET(0x13ED53C0)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCH_OFFSET UNITYSDK_OFFSET(0x13ED48E0)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_TOPLEFT_OFFSET UNITYSDK_OFFSET(0x13ED5A60)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_TOPRIGHT_OFFSET UNITYSDK_OFFSET(0x13ED5740)
#define MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_TOP_OFFSET UNITYSDK_OFFSET(0x13ED57E0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDKRectTransform_TypeDefinitionIndex = 44214;

	class MiHoYoSDKRectTransform : public ::System::Object
	{
	public:
		static ::System::Void BottomRight(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_BOTTOMRIGHT_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void Stretch(::UnityEngine::RectTransform* E06BE1C1951878ED, ::MiHoYo::SDK::SDKRectStretch E0A082A2DCF656EC, ::System::Single F1CDA3DA31F26696, ::System::Single ADDA8D0A37098C98, ::System::Single EDBFE998CB1BE964, ::System::Single EE1A53789290A496, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::MiHoYo::SDK::SDKRectStretch, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCH_OFFSET))(E06BE1C1951878ED, E0A082A2DCF656EC, F1CDA3DA31F26696, ADDA8D0A37098C98, EDBFE998CB1BE964, EE1A53789290A496, F35C63F79FEEC900);
		}

		static ::System::Void StretchHorizontalCenter(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single B8090D689F58C561, ::System::Single F6D435A32A57C67B, ::System::Single A7388E2334D8D9B2, ::System::Single FD358CE667466C93, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHHORIZONTALCENTER_OFFSET))(E06BE1C1951878ED, B8090D689F58C561, F6D435A32A57C67B, A7388E2334D8D9B2, FD358CE667466C93, F35C63F79FEEC900);
		}

		static ::System::Void TopRight(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_TOPRIGHT_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void Top(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_TOP_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void StretchVerticalCenter(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EBFF9E2DE1CB9A80, ::System::Single BBC7666EDC54D131, ::System::Single A3E33A54D93E6797, ::System::Single B43596E261822B0E, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHVERTICALCENTER_OFFSET))(E06BE1C1951878ED, EBFF9E2DE1CB9A80, BBC7666EDC54D131, A3E33A54D93E6797, B43596E261822B0E, F35C63F79FEEC900);
		}

		static ::System::Void TopLeft(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_TOPLEFT_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void StretchHorizontalTop(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single B8090D689F58C561, ::System::Single F6D435A32A57C67B, ::System::Single A7388E2334D8D9B2, ::System::Single FD358CE667466C93, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHHORIZONTALTOP_OFFSET))(E06BE1C1951878ED, B8090D689F58C561, F6D435A32A57C67B, A7388E2334D8D9B2, FD358CE667466C93, F35C63F79FEEC900);
		}

		static ::System::Void StretchHorizontalBottom(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single B8090D689F58C561, ::System::Single F6D435A32A57C67B, ::System::Single A7388E2334D8D9B2, ::System::Single FD358CE667466C93, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHHORIZONTALBOTTOM_OFFSET))(E06BE1C1951878ED, B8090D689F58C561, F6D435A32A57C67B, A7388E2334D8D9B2, FD358CE667466C93, F35C63F79FEEC900);
		}

		static ::System::Void Bottom(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_BOTTOM_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void SetAlignment(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 E195662459BB85EA, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_SETALIGNMENT_OFFSET))(E06BE1C1951878ED, E195662459BB85EA, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void StretchFull(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single B8090D689F58C561, ::System::Single BBC7666EDC54D131, ::System::Single A7388E2334D8D9B2, ::System::Single B43596E261822B0E)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHFULL_OFFSET))(E06BE1C1951878ED, B8090D689F58C561, BBC7666EDC54D131, A7388E2334D8D9B2, B43596E261822B0E);
		}

		static ::System::Void Center(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_CENTER_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void StretchVerticalRight(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EBFF9E2DE1CB9A80, ::System::Single BBC7666EDC54D131, ::System::Single A3E33A54D93E6797, ::System::Single B43596E261822B0E, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHVERTICALRIGHT_OFFSET))(E06BE1C1951878ED, EBFF9E2DE1CB9A80, BBC7666EDC54D131, A3E33A54D93E6797, B43596E261822B0E, F35C63F79FEEC900);
		}

		static ::System::Void Align(::UnityEngine::RectTransform* E06BE1C1951878ED, ::MiHoYo::SDK::SDKRectAlignment E2064D9C78BDBE44, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::MiHoYo::SDK::SDKRectAlignment, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_ALIGN_OFFSET))(E06BE1C1951878ED, E2064D9C78BDBE44, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void StretchVerticalLeft(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EBFF9E2DE1CB9A80, ::System::Single BBC7666EDC54D131, ::System::Single A3E33A54D93E6797, ::System::Single B43596E261822B0E, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_STRETCHVERTICALLEFT_OFFSET))(E06BE1C1951878ED, EBFF9E2DE1CB9A80, BBC7666EDC54D131, A3E33A54D93E6797, B43596E261822B0E, F35C63F79FEEC900);
		}

		static ::System::Void SetStretchHorizontalRect(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single B8090D689F58C561, ::System::Single F6D435A32A57C67B, ::System::Single A7388E2334D8D9B2, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_SETSTRETCHHORIZONTALRECT_OFFSET))(E06BE1C1951878ED, B8090D689F58C561, F6D435A32A57C67B, A7388E2334D8D9B2, FD358CE667466C93);
		}

		static ::System::Void BottomLeft(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_BOTTOMLEFT_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void Right(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_RIGHT_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}

		static ::System::Void SetStretchVerticalRect(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EBFF9E2DE1CB9A80, ::System::Single BBC7666EDC54D131, ::System::Single A3E33A54D93E6797, ::System::Single B43596E261822B0E)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_SETSTRETCHVERTICALRECT_OFFSET))(E06BE1C1951878ED, EBFF9E2DE1CB9A80, BBC7666EDC54D131, A3E33A54D93E6797, B43596E261822B0E);
		}

		static ::System::Void Left(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean F35C63F79FEEC900)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRECTTRANSFORM_LEFT_OFFSET))(E06BE1C1951878ED, A9B543FB0CE9D405, F0C4195D45FF4AC5, F35C63F79FEEC900);
		}
	};
}
