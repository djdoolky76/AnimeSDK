#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnLogickFactory { class UnityFbxExporterBinding_LogCallback; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINTPTR6DOUBLEINTPTR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56FBA0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINTPTR6DOUBLEINTPTR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56FCD0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINTPTR6DOUBLEINTPTR_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56FB40)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINTPTR6DOUBLEINTPTR__CTOR_OFFSET UNITYSDK_OFFSET(0xA56FAD0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_BoolIntPtr6DoubleIntPtr_TypeDefinitionIndex = 25330;

	class UnityFbxExporterBinding_BoolIntPtr6DoubleIntPtr : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINTPTR6DOUBLEINTPTR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::IntPtr F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::System::IntPtr EC4B10177A612A06, ::System::IntPtr BE32C012FAEE7077, ::System::IntPtr E630C458CC462028, ::System::IntPtr F7166E40293ED375, ::System::Double B002C1E06099328A, ::System::IntPtr F6B98F613AB5165E, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback* E8235F924D850707)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Double, ::System::IntPtr, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINTPTR6DOUBLEINTPTR_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028, F7166E40293ED375, B002C1E06099328A, F6B98F613AB5165E, E8235F924D850707);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::System::IntPtr EC4B10177A612A06, ::System::IntPtr BE32C012FAEE7077, ::System::IntPtr E630C458CC462028, ::System::IntPtr F7166E40293ED375, ::System::Double B002C1E06099328A, ::System::IntPtr F6B98F613AB5165E, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback* E8235F924D850707, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Double, ::System::IntPtr, ::UnLogickFactory::UnityFbxExporterBinding_LogCallback*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINTPTR6DOUBLEINTPTR_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028, F7166E40293ED375, B002C1E06099328A, F6B98F613AB5165E, E8235F924D850707, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINTPTR6DOUBLEINTPTR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
