#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define UNITYENGINE_RECTTRANSFORMEXTENSION_GETANCHOREDPOSX_OFFSET UNITYSDK_OFFSET(0x73C9DF0)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_GETANCHOREDPOSY_OFFSET UNITYSDK_OFFSET(0x73CA400)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_GETANCHOREDPOS_OFFSET UNITYSDK_OFFSET(0x73CA330)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_GETHEIGHT_OFFSET UNITYSDK_OFFSET(0x73C9D20)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_GETSIZEDELTAX_OFFSET UNITYSDK_OFFSET(0x73CAAF0)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_GETSIZEDELTAY_OFFSET UNITYSDK_OFFSET(0x73CA000)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_GETWIDTH_OFFSET UNITYSDK_OFFSET(0x73C9B40)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHOREDPOS3D_OFFSET UNITYSDK_OFFSET(0x73CA4D0)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHOREDPOSX_OFFSET UNITYSDK_OFFSET(0x73C9C10)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHOREDPOSY_OFFSET UNITYSDK_OFFSET(0x73CA770)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHOREDPOS_OFFSET UNITYSDK_OFFSET(0x73CA880)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHORMAX_OFFSET UNITYSDK_OFFSET(0x73CA640)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHORMIN_OFFSET UNITYSDK_OFFSET(0x73CA200)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETOFFSETMAX_OFFSET UNITYSDK_OFFSET(0x73CA9B0)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETOFFSETMIN_OFFSET UNITYSDK_OFFSET(0x73C9EC0)
#define UNITYENGINE_RECTTRANSFORMEXTENSION_SETPIVOT_OFFSET UNITYSDK_OFFSET(0x73CA0D0)

namespace UnityEngine
{
	inline static constexpr unsigned int RectTransformExtension_TypeDefinitionIndex = 37215;

	class RectTransformExtension : public ::System::Object
	{
	public:
		static ::System::Single GetWidth(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_GETWIDTH_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Void SetAnchoredPosX(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single F4B5A0F4C61E8FBD)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHOREDPOSX_OFFSET))(E06BE1C1951878ED, F4B5A0F4C61E8FBD);
		}

		static ::System::Single GetHeight(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_GETHEIGHT_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Single GetAnchoredPosX(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_GETANCHOREDPOSX_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Void SetOffsetMin(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETOFFSETMIN_OFFSET))(E06BE1C1951878ED, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Single GetSizeDeltaY(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_GETSIZEDELTAY_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Void SetPivot(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETPIVOT_OFFSET))(E06BE1C1951878ED, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Void SetAnchorMin(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHORMIN_OFFSET))(E06BE1C1951878ED, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::UnityEngine::Vector2 GetAnchoredPos(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_GETANCHOREDPOS_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Single GetAnchoredPosY(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_GETANCHOREDPOSY_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Void SetAnchoredPos3D(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single F4B5A0F4C61E8FBD, ::System::Single EB0EC416098B442F, ::System::Single FF22D43D2ADB6E22)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHOREDPOS3D_OFFSET))(E06BE1C1951878ED, F4B5A0F4C61E8FBD, EB0EC416098B442F, FF22D43D2ADB6E22);
		}

		static ::System::Void SetAnchorMax(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHORMAX_OFFSET))(E06BE1C1951878ED, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Void SetAnchoredPosY(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EB0EC416098B442F)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHOREDPOSY_OFFSET))(E06BE1C1951878ED, EB0EC416098B442F);
		}

		static ::System::Void SetAnchoredPos(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single F4B5A0F4C61E8FBD, ::System::Single EB0EC416098B442F)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETANCHOREDPOS_OFFSET))(E06BE1C1951878ED, F4B5A0F4C61E8FBD, EB0EC416098B442F);
		}

		static ::System::Void SetOffsetMax(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_SETOFFSETMAX_OFFSET))(E06BE1C1951878ED, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Single GetSizeDeltaX(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMEXTENSION_GETSIZEDELTAX_OFFSET))(E06BE1C1951878ED);
		}
	};
}
