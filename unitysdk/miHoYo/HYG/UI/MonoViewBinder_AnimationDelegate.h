#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBD484A0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBD484C0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xBD48490)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD48420)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoViewBinder_AnimationDelegate_TypeDefinitionIndex = 10601;

	class MonoViewBinder_AnimationDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* F64050E4A68FF2EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONDELEGATE_INVOKE_OFFSET))(this, F64050E4A68FF2EC);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* F64050E4A68FF2EC, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONDELEGATE_BEGININVOKE_OFFSET))(this, F64050E4A68FF2EC, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
