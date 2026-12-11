#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F433DD868E7DE0C2_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C990)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F433DD868E7DE0C2_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C9F0)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F433DD868E7DE0C2_INVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C980)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F433DD868E7DE0C2__CTOR_OFFSET UNITYSDK_OFFSET(0xAB7C910)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupedNodeScroller_F433DD868E7DE0C2_TypeDefinitionIndex = 4310;

	class GroupedNodeScroller_F433DD868E7DE0C2 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F433DD868E7DE0C2__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F433DD868E7DE0C2_INVOKE_OFFSET))(this, AD780A4465C69E6C);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 AD780A4465C69E6C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F433DD868E7DE0C2_BEGININVOKE_OFFSET))(this, AD780A4465C69E6C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_F433DD868E7DE0C2_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
