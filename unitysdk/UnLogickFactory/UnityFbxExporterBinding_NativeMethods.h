#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NATIVEMETHODS_FREELIBRARY_OFFSET UNITYSDK_OFFSET(0xA56CE20)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NATIVEMETHODS_GETPROCADDRESS_OFFSET UNITYSDK_OFFSET(0xA56CD80)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NATIVEMETHODS_LOADLIBRARY_OFFSET UNITYSDK_OFFSET(0xA56AE00)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_NativeMethods_TypeDefinitionIndex = 25295;

	class UnityFbxExporterBinding_NativeMethods : public ::System::Object
	{
	public:
		static ::System::IntPtr LoadLibrary(::System::String* BEBC4E073E64158A)
		{
			return ((::System::IntPtr(*)(::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NATIVEMETHODS_LOADLIBRARY_OFFSET))(BEBC4E073E64158A);
		}

		static ::System::IntPtr GetProcAddress(::System::IntPtr A35EAD3664C826C8, ::System::String* E628ED041A09987E)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NATIVEMETHODS_GETPROCADDRESS_OFFSET))(A35EAD3664C826C8, E628ED041A09987E);
		}

		static ::System::Boolean FreeLibrary(::System::IntPtr A35EAD3664C826C8)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NATIVEMETHODS_FREELIBRARY_OFFSET))(A35EAD3664C826C8);
		}
	};
}
