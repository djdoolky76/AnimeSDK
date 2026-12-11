#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BCC77EA52BE9BAAA_A6E721DD1A3DA831_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAA47430)
#define BCC77EA52BE9BAAA_A6E721DD1A3DA831_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAA474B0)
#define BCC77EA52BE9BAAA_A6E721DD1A3DA831_INVOKE_OFFSET UNITYSDK_OFFSET(0xAA47420)
#define BCC77EA52BE9BAAA_A6E721DD1A3DA831__CTOR_OFFSET UNITYSDK_OFFSET(0xAA474E0)

namespace BCC77EA52BE9BAAA
{
	inline static constexpr unsigned int A6E721DD1A3DA831_TypeDefinitionIndex = 3839;

	class A6E721DD1A3DA831 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BCC77EA52BE9BAAA_A6E721DD1A3DA831__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::Int32 BA879A9D33268238, ::System::Int32 EA539D4BDAE760D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BCC77EA52BE9BAAA_A6E721DD1A3DA831_INVOKE_OFFSET))(this, BA879A9D33268238, EA539D4BDAE760D6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 BA879A9D33268238, ::System::Int32 EA539D4BDAE760D6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BCC77EA52BE9BAAA_A6E721DD1A3DA831_BEGININVOKE_OFFSET))(this, BA879A9D33268238, EA539D4BDAE760D6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BCC77EA52BE9BAAA_A6E721DD1A3DA831_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
