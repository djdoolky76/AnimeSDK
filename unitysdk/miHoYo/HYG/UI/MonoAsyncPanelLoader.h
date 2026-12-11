#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class AsyncPanelEntry; }

#define MIHOYO_HYG_UI_MONOASYNCPANELLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0xBFACA40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoAsyncPanelLoader_TypeDefinitionIndex = 1201;

	class MonoAsyncPanelLoader : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::AsyncPanelEntry*>* panels; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOASYNCPANELLOADER__CTOR_OFFSET))(this);
		}
	};
}
