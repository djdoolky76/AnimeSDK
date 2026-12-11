#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ANIMANCER_EASING_RANGEDDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x61B54C0)
#define ANIMANCER_EASING_RANGEDDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x61B5570)
#define ANIMANCER_EASING_RANGEDDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x61B54A0)
#define ANIMANCER_EASING_RANGEDDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61B5430)

namespace Animancer
{
	inline static constexpr unsigned int Easing_RangedDelegate_TypeDefinitionIndex = 58062;

	class Easing_RangedDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_RANGEDDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Single Invoke(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_RANGEDDELEGATE_INVOKE_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_RANGEDDELEGATE_BEGININVOKE_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Single EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Single(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_RANGEDDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
