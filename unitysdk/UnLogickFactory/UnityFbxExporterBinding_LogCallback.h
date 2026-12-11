#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOGCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56CF20)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOGCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56CF40)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOGCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56CF10)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOGCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA56CEA0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_LogCallback_TypeDefinitionIndex = 25296;

	class UnityFbxExporterBinding_LogCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOGCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOGCALLBACK_INVOKE_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* F07B6055D5A1CF3E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOGCALLBACK_BEGININVOKE_OFFSET))(this, F07B6055D5A1CF3E, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOGCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
