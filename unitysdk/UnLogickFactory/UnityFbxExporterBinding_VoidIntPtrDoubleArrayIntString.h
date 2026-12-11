#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAYINTSTRING_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56E990)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAYINTSTRING_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56EA30)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAYINTSTRING_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56E960)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAYINTSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xA56E8F0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtrDoubleArrayIntString_TypeDefinitionIndex = 25319;

	class UnityFbxExporterBinding_VoidIntPtrDoubleArrayIntString : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAYINTSTRING__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F5A81944913D1A65, ::Il2CppArray<::System::Double>* FB604118208BF797, ::System::Int32 EC4B10177A612A06, ::System::String* BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::Il2CppArray<::System::Double>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAYINTSTRING_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::Il2CppArray<::System::Double>* FB604118208BF797, ::System::Int32 EC4B10177A612A06, ::System::String* BE32C012FAEE7077, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::Il2CppArray<::System::Double>*, ::System::Int32, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAYINTSTRING_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAYINTSTRING_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
