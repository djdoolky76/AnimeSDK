#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/UITextTextureType.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RenderTexture; }

#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_ADDGUID_OFFSET UNITYSDK_OFFSET(0xB28B0F0)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_APPLYOUTLINESTATE_OFFSET UNITYSDK_OFFSET(0xB28B270)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_ARMWATCHDOG_OFFSET UNITYSDK_OFFSET(0xB28A4C0)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_CLEAR_OFFSET UNITYSDK_OFFSET(0xB28A640)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_DESTROYTEXTURE_OFFSET UNITYSDK_OFFSET(0xB28A720)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0xB28AA70)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_HASWAITINGENTITY_OFFSET UNITYSDK_OFFSET(0xB28AC20)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_ONWATCHDOGTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB28AE60)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0xB28B4F0)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_STOPWATCHDOG_OFFSET UNITYSDK_OFFSET(0xB28A880)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_TRYRESETSTUCKLOADING_OFFSET UNITYSDK_OFFSET(0xB28AFC0)
#define MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xB28A9E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GuideBoardUITextTexture_TypeDefinitionIndex = 6879;

	class GuideBoardUITextTexture : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxRetryCount = 0x3; // 0x0
		// static const ::System::Single WatchdogDelaySeconds; // 0x0
		// static const ::System::Int32 MaxWatchdogCount = 0xA; // 0x0
		::System::Action* onWatchdogTimeout; // 0x10
		::System::Collections::Generic::List_1<::System::UInt64>* guids; // 0x18
		::System::String* text; // 0x20
		::UnityEngine::RenderTexture* tex; // 0x28
		::System::Int32 retryCount; // 0x30
		::System::Int32 watchdogCount; // 0x34
		::miHoYo::HYG::Entities::UITextTextureType type; // 0x38
		::System::Int32 watchdogTimerId; // 0x3C
		::System::Boolean isDisposed; // 0x40
		::System::Boolean isLoadingTexture; // 0x41
		::System::Boolean withOutline; // 0x42

		::System::Void _ctor(::System::String* A2844BA7B3ADC246, ::miHoYo::HYG::Entities::UITextTextureType F001312809ED3B48, ::System::Boolean BC3E8D5483F4A8F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::UITextTextureType, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE__CTOR_OFFSET))(this, A2844BA7B3ADC246, F001312809ED3B48, BC3E8D5483F4A8F1);
		}

		::System::Void ArmWatchdog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_ARMWATCHDOG_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_CLEAR_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* GetTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_GETTEXTURE_OFFSET))(this);
		}

		::System::Boolean HasWaitingEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_HASWAITINGENTITY_OFFSET))(this);
		}

		::System::Void OnWatchdogTimeout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_ONWATCHDOGTIMEOUT_OFFSET))(this);
		}

		::System::Boolean TryResetStuckLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_TRYRESETSTUCKLOADING_OFFSET))(this);
		}

		static ::System::Void DestroyTexture(::UnityEngine::RenderTexture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_DESTROYTEXTURE_OFFSET))(B8D498C47B287F78);
		}

		::System::Void AddGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_ADDGUID_OFFSET))(this, FACD45542242DFC4);
		}

		static ::System::Void ApplyOutlineState(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean BC3E8D5483F4A8F1)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_APPLYOUTLINESTATE_OFFSET))(BE688BEEBC74A929, BC3E8D5483F4A8F1);
		}

		::System::Void StopWatchdog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_STOPWATCHDOG_OFFSET))(this);
		}

		::System::Void SetTexture(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GUIDEBOARDUITEXTTEXTURE_SETTEXTURE_OFFSET))(this, BE688BEEBC74A929, B3D271288425E9AB);
		}
	};
}
