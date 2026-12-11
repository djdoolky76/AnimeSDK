#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AB1C80103C829350_A8B07F429E2B6379_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x88CFAD0)
#define AB1C80103C829350_A8B07F429E2B6379_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x88CFAC0)
#define AB1C80103C829350_A8B07F429E2B6379_INVOKE_OFFSET UNITYSDK_OFFSET(0x88CFAB0)
#define AB1C80103C829350_A8B07F429E2B6379__CTOR_OFFSET UNITYSDK_OFFSET(0x88CFB30)

namespace AB1C80103C829350
{
	inline static constexpr unsigned int A8B07F429E2B6379_TypeDefinitionIndex = 19586;

	class A8B07F429E2B6379 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AB1C80103C829350_A8B07F429E2B6379__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AB1C80103C829350_A8B07F429E2B6379_INVOKE_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AB1C80103C829350_A8B07F429E2B6379_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single EF9E7E51737F43B9, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AB1C80103C829350_A8B07F429E2B6379_BEGININVOKE_OFFSET))(this, EF9E7E51737F43B9, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
