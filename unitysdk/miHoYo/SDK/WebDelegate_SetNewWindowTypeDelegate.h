#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_WEBDELEGATE_SETNEWWINDOWTYPEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F4C770)
#define MIHOYO_SDK_WEBDELEGATE_SETNEWWINDOWTYPEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F4C7D0)
#define MIHOYO_SDK_WEBDELEGATE_SETNEWWINDOWTYPEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F4C760)
#define MIHOYO_SDK_WEBDELEGATE_SETNEWWINDOWTYPEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F4C640)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int WebDelegate_SetNewWindowTypeDelegate_TypeDefinitionIndex = 44464;

	class WebDelegate_SetNewWindowTypeDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_SETNEWWINDOWTYPEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* BAB21A90D9E70EC9, ::System::Int32 F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_SETNEWWINDOWTYPEDELEGATE_INVOKE_OFFSET))(this, BAB21A90D9E70EC9, F001312809ED3B48);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* BAB21A90D9E70EC9, ::System::Int32 F001312809ED3B48, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_SETNEWWINDOWTYPEDELEGATE_BEGININVOKE_OFFSET))(this, BAB21A90D9E70EC9, F001312809ED3B48, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_SETNEWWINDOWTYPEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
