#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRINGINT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56D5E0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRINGINT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56D640)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRINGINT_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56D5D0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRINGINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA56D550)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_BoolStringInt_TypeDefinitionIndex = 25304;

	class UnityFbxExporterBinding_BoolStringInt : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRINGINT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::String* F5A81944913D1A65, ::System::Int32 FB604118208BF797)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRINGINT_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* F5A81944913D1A65, ::System::Int32 FB604118208BF797, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRINGINT_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRINGINT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
