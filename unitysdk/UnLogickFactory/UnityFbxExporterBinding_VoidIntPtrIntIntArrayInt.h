#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTINTARRAYINT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56E440)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTINTARRAYINT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56E4F0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTINTARRAYINT_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56E410)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTINTARRAYINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA56E3A0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtrIntIntArrayInt_TypeDefinitionIndex = 25315;

	class UnityFbxExporterBinding_VoidIntPtrIntIntArrayInt : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTINTARRAYINT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F5A81944913D1A65, ::System::Int32 FB604118208BF797, ::Il2CppArray<::System::Int32>* EC4B10177A612A06, ::System::Int32 BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTINTARRAYINT_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::Int32 FB604118208BF797, ::Il2CppArray<::System::Int32>* EC4B10177A612A06, ::System::Int32 BE32C012FAEE7077, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTINTARRAYINT_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTINTARRAYINT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
