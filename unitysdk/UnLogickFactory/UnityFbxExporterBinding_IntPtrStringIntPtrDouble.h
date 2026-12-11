#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56DE80)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56DF10)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLE_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56DE60)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA56DDE0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrStringIntPtrDouble_TypeDefinitionIndex = 25310;

	class UnityFbxExporterBinding_IntPtrStringIntPtrDouble : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::String* F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::System::Double EC4B10177A612A06)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::String*, ::System::IntPtr, ::System::Double))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLE_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::System::Double EC4B10177A612A06, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::IntPtr, ::System::Double, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLE_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
