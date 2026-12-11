#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UIOCCLUSIONQUADFITTER_ALLOCATEFREEBIT_OFFSET UNITYSDK_OFFSET(0xB493730)
#define MIHOYO_HYG_UIOCCLUSIONQUADFITTER_FITTOUI_OFFSET UNITYSDK_OFFSET(0xB494120)
#define MIHOYO_HYG_UIOCCLUSIONQUADFITTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB494CD0)
#define MIHOYO_HYG_UIOCCLUSIONQUADFITTER_RESET_OFFSET UNITYSDK_OFFSET(0xB493B10)
#define MIHOYO_HYG_UIOCCLUSIONQUADFITTER_SETSHADOWOPTION_OFFSET UNITYSDK_OFFSET(0xB493C70)
#define MIHOYO_HYG_UIOCCLUSIONQUADFITTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB494080)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UIOcclusionQuadFitter_TypeDefinitionIndex = 7544;

	class UIOcclusionQuadFitter : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 MaxShadowOwners = 0x20; // 0x0
		::System::Single quadDistance; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* uiCorners; // 0x28
		::Il2CppArray<::UnityEngine::Vector3>* projectedCorners; // 0x30
		::System::Int32 _shadowOffMask; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _guidToBit; // 0x40
		::System::Boolean _hasCachedOriginal; // 0x48
		::System::Boolean _cachedMainLightShadows; // 0x49
		::System::Boolean _cachedAdditionalLightShadows; // 0x4A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIOCCLUSIONQUADFITTER__CTOR_OFFSET))(this);
		}

		::System::Int32 AllocateFreeBit()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIOCCLUSIONQUADFITTER_ALLOCATEFREEBIT_OFFSET))(this);
		}

		::System::Void Reset(::System::String* A44B896FEB8EAF37)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIOCCLUSIONQUADFITTER_RESET_OFFSET))(this, A44B896FEB8EAF37);
		}

		::System::Void FitToUI(::UnityEngine::RectTransform* A53053960D174AD0, ::UnityEngine::Camera* F67B17F44BE7B176, ::System::Single F061A39685C71C03, ::System::String* A44B896FEB8EAF37)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIOCCLUSIONQUADFITTER_FITTOUI_OFFSET))(this, A53053960D174AD0, F67B17F44BE7B176, F061A39685C71C03, A44B896FEB8EAF37);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIOCCLUSIONQUADFITTER_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetShadowOption(::System::Boolean B8C0B7566248079F, ::System::String* A44B896FEB8EAF37)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIOCCLUSIONQUADFITTER_SETSHADOWOPTION_OFFSET))(this, B8C0B7566248079F, A44B896FEB8EAF37);
		}
	};
}
