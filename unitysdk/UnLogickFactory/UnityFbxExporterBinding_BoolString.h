#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRING_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56D500)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRING_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56D520)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRING_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56D4F0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xA56D480)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_BoolString_TypeDefinitionIndex = 25303;

	class UnityFbxExporterBinding_BoolString : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRING__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::String* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRING_INVOKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E195662459BB85EA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRING_BEGININVOKE_OFFSET))(this, E195662459BB85EA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLSTRING_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
