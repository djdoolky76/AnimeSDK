#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnLogickFactory { class UnityFbxExporterBinding_LogCallback; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTLOGCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56D350)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTLOGCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56D3C0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTLOGCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56D340)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTLOGCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA56D2D0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntLogCallback_TypeDefinitionIndex = 25301;

	class UnityFbxExporterBinding_VoidIntLogCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTLOGCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 A49D34EC4D431153, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTLOGCALLBACK_INVOKE_OFFSET))(this, A49D34EC4D431153, F07B6055D5A1CF3E);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 A49D34EC4D431153, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback* F07B6055D5A1CF3E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTLOGCALLBACK_BEGININVOKE_OFFSET))(this, A49D34EC4D431153, F07B6055D5A1CF3E, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTLOGCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
