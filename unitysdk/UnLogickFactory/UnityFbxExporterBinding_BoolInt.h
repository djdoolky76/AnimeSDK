#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56D190)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56D1F0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINT_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56D180)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA56D110)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_BoolInt_TypeDefinitionIndex = 25299;

	class UnityFbxExporterBinding_BoolInt : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINT_INVOKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 E195662459BB85EA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINT_BEGININVOKE_OFFSET))(this, E195662459BB85EA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_BOOLINT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
