#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE2_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA5703E0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE2_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA570490)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE2_INVOKE_OFFSET UNITYSDK_OFFSET(0xA5703B0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE2__CTOR_OFFSET UNITYSDK_OFFSET(0xA570340)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtrStringDouble2_TypeDefinitionIndex = 25336;

	class UnityFbxExporterBinding_VoidIntPtrStringDouble2 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE2__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F5A81944913D1A65, ::System::String* FB604118208BF797, ::System::Double EC4B10177A612A06, ::System::Double BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE2_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::String* FB604118208BF797, ::System::Double EC4B10177A612A06, ::System::Double BE32C012FAEE7077, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Double, ::System::Double, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE2_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGDOUBLE2_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
