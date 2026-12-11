#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class Type; }

#define E3968E1626052610_ADD389DA3FD166F5_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB8F81A0)
#define E3968E1626052610_ADD389DA3FD166F5_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB8F81C0)
#define E3968E1626052610_ADD389DA3FD166F5_INVOKE_OFFSET UNITYSDK_OFFSET(0xB8F8190)
#define E3968E1626052610_ADD389DA3FD166F5__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F8070)

inline static constexpr unsigned int E3968E1626052610_ADD389DA3FD166F5_TypeDefinitionIndex = 9394;

class E3968E1626052610_ADD389DA3FD166F5 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + E3968E1626052610_ADD389DA3FD166F5__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + E3968E1626052610_ADD389DA3FD166F5_INVOKE_OFFSET))(this, F001312809ED3B48);
	}

	::System::IAsyncResult* BeginInvoke(::System::Type* F001312809ED3B48, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Type*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + E3968E1626052610_ADD389DA3FD166F5_BEGININVOKE_OFFSET))(this, F001312809ED3B48, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + E3968E1626052610_ADD389DA3FD166F5_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
