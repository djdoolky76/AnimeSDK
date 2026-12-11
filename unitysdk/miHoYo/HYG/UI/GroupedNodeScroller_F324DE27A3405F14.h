#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F324DE27A3405F14_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C6C0)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F324DE27A3405F14_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C720)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F324DE27A3405F14_INVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C6B0)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F324DE27A3405F14__CTOR_OFFSET UNITYSDK_OFFSET(0xAB7C590)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupedNodeScroller_F324DE27A3405F14_TypeDefinitionIndex = 4308;

	class GroupedNodeScroller_F324DE27A3405F14 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F324DE27A3405F14__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Transform* B689296A1EA608B3, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F324DE27A3405F14_INVOKE_OFFSET))(this, B689296A1EA608B3, AD780A4465C69E6C);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* B689296A1EA608B3, ::System::Int32 AD780A4465C69E6C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F324DE27A3405F14_BEGININVOKE_OFFSET))(this, B689296A1EA608B3, AD780A4465C69E6C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F324DE27A3405F14_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
