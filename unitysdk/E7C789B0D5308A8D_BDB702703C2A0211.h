#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define E7C789B0D5308A8D_BDB702703C2A0211_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBFA18F0)
#define E7C789B0D5308A8D_BDB702703C2A0211_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBFA1950)
#define E7C789B0D5308A8D_BDB702703C2A0211_INVOKE_OFFSET UNITYSDK_OFFSET(0xBFA18E0)
#define E7C789B0D5308A8D_BDB702703C2A0211__CTOR_OFFSET UNITYSDK_OFFSET(0xBFA1870)

inline static constexpr unsigned int E7C789B0D5308A8D_BDB702703C2A0211_TypeDefinitionIndex = 1187;

class E7C789B0D5308A8D_BDB702703C2A0211 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + E7C789B0D5308A8D_BDB702703C2A0211__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::UInt32 A4FF82E8EFEACC43)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E7C789B0D5308A8D_BDB702703C2A0211_INVOKE_OFFSET))(this, A4FF82E8EFEACC43);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 A4FF82E8EFEACC43, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + E7C789B0D5308A8D_BDB702703C2A0211_BEGININVOKE_OFFSET))(this, A4FF82E8EFEACC43, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + E7C789B0D5308A8D_BDB702703C2A0211_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
