#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_B072976AAD49F6B3_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC1FD150)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_B072976AAD49F6B3_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC1FD180)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_B072976AAD49F6B3_INVOKE_OFFSET UNITYSDK_OFFSET(0xC1FD140)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_B072976AAD49F6B3__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FD0E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequenceAnimation_B072976AAD49F6B3_TypeDefinitionIndex = 11955;

	class FrameSequenceAnimation_B072976AAD49F6B3 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_B072976AAD49F6B3__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_B072976AAD49F6B3_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_B072976AAD49F6B3_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_B072976AAD49F6B3_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
