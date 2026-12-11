#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGDOUBLE3_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56D7F0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGDOUBLE3_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56D890)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGDOUBLE3_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56D7C0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGDOUBLE3__CTOR_OFFSET UNITYSDK_OFFSET(0xA56D740)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrStringDouble3_TypeDefinitionIndex = 25306;

	class UnityFbxExporterBinding_IntPtrStringDouble3 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGDOUBLE3__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::String* E195662459BB85EA, ::System::Double AE218F7B6DB3A24C, ::System::Double EFF8E71D90A1BC5E, ::System::Double E127E220E7FA5ED0)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::String*, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGDOUBLE3_INVOKE_OFFSET))(this, E195662459BB85EA, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E195662459BB85EA, ::System::Double AE218F7B6DB3A24C, ::System::Double EFF8E71D90A1BC5E, ::System::Double E127E220E7FA5ED0, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Double, ::System::Double, ::System::Double, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGDOUBLE3_BEGININVOKE_OFFSET))(this, E195662459BB85EA, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGDOUBLE3_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
