#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_B0988A92756767F9_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBD79F70)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_B0988A92756767F9_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBD79FD0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_B0988A92756767F9_INVOKE_OFFSET UNITYSDK_OFFSET(0xBD79F60)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_B0988A92756767F9__CTOR_OFFSET UNITYSDK_OFFSET(0xBD79E40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupGridScroller_B0988A92756767F9_TypeDefinitionIndex = 10689;

	class GroupGridScroller_B0988A92756767F9 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_B0988A92756767F9__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 F86D3233F448614D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_B0988A92756767F9_INVOKE_OFFSET))(this, A10143C709BB3C3D, F86D3233F448614D);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 F86D3233F448614D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_B0988A92756767F9_BEGININVOKE_OFFSET))(this, A10143C709BB3C3D, F86D3233F448614D, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_B0988A92756767F9_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
