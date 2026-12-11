#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROCDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x841FEF0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROCDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x841FFE0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROCDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x841FEB0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROCDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x841FE40)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int BrowserWin32Helper_WndProcDelegate_TypeDefinitionIndex = 46333;

	class BrowserWin32Helper_WndProcDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROCDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::IntPtr A34F908D15B38A5C, ::System::UInt32 F07B6055D5A1CF3E, ::System::IntPtr FB87EBD337701A27, ::System::IntPtr E3AA9138CFC8ACEF, ::System::IntPtr AD91A84B23DE520C, ::System::IntPtr A8DFEE3D7F13205E)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROCDELEGATE_INVOKE_OFFSET))(this, A34F908D15B38A5C, F07B6055D5A1CF3E, FB87EBD337701A27, E3AA9138CFC8ACEF, AD91A84B23DE520C, A8DFEE3D7F13205E);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr A34F908D15B38A5C, ::System::UInt32 F07B6055D5A1CF3E, ::System::IntPtr FB87EBD337701A27, ::System::IntPtr E3AA9138CFC8ACEF, ::System::IntPtr AD91A84B23DE520C, ::System::IntPtr A8DFEE3D7F13205E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROCDELEGATE_BEGININVOKE_OFFSET))(this, A34F908D15B38A5C, F07B6055D5A1CF3E, FB87EBD337701A27, E3AA9138CFC8ACEF, AD91A84B23DE520C, A8DFEE3D7F13205E, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROCDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
