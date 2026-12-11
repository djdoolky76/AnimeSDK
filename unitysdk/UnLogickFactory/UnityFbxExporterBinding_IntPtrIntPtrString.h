#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRSTRING_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56EAC0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRSTRING_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56EB30)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRSTRING_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56EAB0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xA56EA40)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrIntPtrString_TypeDefinitionIndex = 25320;

	class UnityFbxExporterBinding_IntPtrIntPtrString : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRSTRING__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::IntPtr F5A81944913D1A65, ::System::String* FB604118208BF797)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IntPtr, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRSTRING_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::String* FB604118208BF797, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRSTRING_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRSTRING_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
