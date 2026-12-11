#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_OBJECTCAST_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD2BA050)
#define XLUA_OBJECTCAST_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD2BA0E0)
#define XLUA_OBJECTCAST_INVOKE_OFFSET UNITYSDK_OFFSET(0xD2BA0F0)
#define XLUA_OBJECTCAST__CTOR_OFFSET UNITYSDK_OFFSET(0xD2BA110)

namespace XLua
{
	inline static constexpr unsigned int ObjectCast_TypeDefinitionIndex = 17889;

	class ObjectCast : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_OBJECTCAST__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCAST_BEGININVOKE_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Object* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCAST_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Object* Invoke(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCAST_INVOKE_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}
	};
}
