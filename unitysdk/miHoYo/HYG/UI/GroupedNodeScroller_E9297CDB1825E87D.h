#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_E9297CDB1825E87D_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C870)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_E9297CDB1825E87D_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C900)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_E9297CDB1825E87D_INVOKE_OFFSET UNITYSDK_OFFSET(0xAB7C850)
#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_E9297CDB1825E87D__CTOR_OFFSET UNITYSDK_OFFSET(0xAB7C730)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupedNodeScroller_E9297CDB1825E87D_TypeDefinitionIndex = 4309;

	class GroupedNodeScroller_E9297CDB1825E87D : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_E9297CDB1825E87D__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Transform* BFADF3D8BE4A3DE6, ::System::Int32 AD780A4465C69E6C, ::System::Int32 FCCAAB88563494A6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_E9297CDB1825E87D_INVOKE_OFFSET))(this, BFADF3D8BE4A3DE6, AD780A4465C69E6C, FCCAAB88563494A6);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* BFADF3D8BE4A3DE6, ::System::Int32 AD780A4465C69E6C, ::System::Int32 FCCAAB88563494A6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_E9297CDB1825E87D_BEGININVOKE_OFFSET))(this, BFADF3D8BE4A3DE6, AD780A4465C69E6C, FCCAAB88563494A6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_E9297CDB1825E87D_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
