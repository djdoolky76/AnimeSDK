#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_OBJECTCHECK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB8FBFA0)
#define XLUA_OBJECTCHECK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB8FC020)
#define XLUA_OBJECTCHECK_INVOKE_OFFSET UNITYSDK_OFFSET(0xB8FC050)
#define XLUA_OBJECTCHECK__CTOR_OFFSET UNITYSDK_OFFSET(0xB8FC060)

namespace XLua
{
	inline static constexpr unsigned int ObjectCheck_TypeDefinitionIndex = 9412;

	class ObjectCheck : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECK_BEGININVOKE_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Boolean Invoke(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECK_INVOKE_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}
	};
}
