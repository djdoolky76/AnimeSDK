#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnLogickFactory { class UnityFbxExporterBinding_LogCallback; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRVOID_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56DFC0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRVOID_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56DFE0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRVOID_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56DFB0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRVOID__CTOR_OFFSET UNITYSDK_OFFSET(0xA56DF40)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrVoid_TypeDefinitionIndex = 25311;

	class UnityFbxExporterBinding_IntPtrVoid : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRVOID__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::UnLogickFactory::UnityFbxExporterBinding_LogCallback* E8235F924D850707)
		{
			return ((::System::IntPtr(*)(::PVOID, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRVOID_INVOKE_OFFSET))(this, E8235F924D850707);
		}

		::System::IAsyncResult* BeginInvoke(::UnLogickFactory::UnityFbxExporterBinding_LogCallback* E8235F924D850707, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRVOID_BEGININVOKE_OFFSET))(this, E8235F924D850707, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRVOID_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
