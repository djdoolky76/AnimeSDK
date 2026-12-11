#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE4_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA5700E0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE4_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA5701C0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE4_INVOKE_OFFSET UNITYSDK_OFFSET(0xA5700A0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE4__CTOR_OFFSET UNITYSDK_OFFSET(0xA570030)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtrStringDouble4_TypeDefinitionIndex = 25334;

	class UnityFbxExporterBinding_VoidIntPtrStringDouble4 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE4__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F5A81944913D1A65, ::System::String* FB604118208BF797, ::System::Double EC4B10177A612A06, ::System::Double BE32C012FAEE7077, ::System::Double E630C458CC462028, ::System::Double F7166E40293ED375)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Double, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE4_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028, F7166E40293ED375);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::String* FB604118208BF797, ::System::Double EC4B10177A612A06, ::System::Double BE32C012FAEE7077, ::System::Double E630C458CC462028, ::System::Double F7166E40293ED375, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE4_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028, F7166E40293ED375, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE4_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
