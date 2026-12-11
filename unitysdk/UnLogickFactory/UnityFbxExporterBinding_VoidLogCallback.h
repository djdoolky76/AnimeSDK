#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnLogickFactory { class UnityFbxExporterBinding_LogCallback; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDLOGCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56D2A0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDLOGCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56D2C0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDLOGCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56D290)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDLOGCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA56D220)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidLogCallback_TypeDefinitionIndex = 25300;

	class UnityFbxExporterBinding_VoidLogCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDLOGCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnLogickFactory::UnityFbxExporterBinding_LogCallback* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDLOGCALLBACK_INVOKE_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::IAsyncResult* BeginInvoke(::UnLogickFactory::UnityFbxExporterBinding_LogCallback* F07B6055D5A1CF3E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDLOGCALLBACK_BEGININVOKE_OFFSET))(this, F07B6055D5A1CF3E, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDLOGCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
