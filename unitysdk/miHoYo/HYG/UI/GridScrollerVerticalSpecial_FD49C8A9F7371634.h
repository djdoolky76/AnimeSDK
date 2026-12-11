#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_FD49C8A9F7371634_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9E9BED0)
#define MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_FD49C8A9F7371634_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9E9BF30)
#define MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_FD49C8A9F7371634_INVOKE_OFFSET UNITYSDK_OFFSET(0x9E9BEC0)
#define MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_FD49C8A9F7371634__CTOR_OFFSET UNITYSDK_OFFSET(0x9E9BDA0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GridScrollerVerticalSpecial_FD49C8A9F7371634_TypeDefinitionIndex = 23233;

	class GridScrollerVerticalSpecial_FD49C8A9F7371634 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_FD49C8A9F7371634__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_FD49C8A9F7371634_INVOKE_OFFSET))(this, A10143C709BB3C3D, A49D34EC4D431153);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 A49D34EC4D431153, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_FD49C8A9F7371634_BEGININVOKE_OFFSET))(this, A10143C709BB3C3D, A49D34EC4D431153, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_FD49C8A9F7371634_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
