#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Performance { class CaptureNpcHouseOrderAcceptPhotoAction; }

#define MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAE9D890)
#define MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xAE9D920)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CaptureNpcHouseOrderAcceptPhotoAction___c__DisplayClass3_0_TypeDefinitionIndex = 5552;

	class CaptureNpcHouseOrderAcceptPhotoAction___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::CaptureNpcHouseOrderAcceptPhotoAction* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTURENPCHOUSEORDERACCEPTPHOTOACTION___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET))(this, B8D498C47B287F78);
		}
	};
}
