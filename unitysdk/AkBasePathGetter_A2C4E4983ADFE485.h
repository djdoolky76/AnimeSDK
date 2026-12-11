#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define AKBASEPATHGETTER_A2C4E4983ADFE485_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x610A500)
#define AKBASEPATHGETTER_A2C4E4983ADFE485_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x610A530)
#define AKBASEPATHGETTER_A2C4E4983ADFE485_INVOKE_OFFSET UNITYSDK_OFFSET(0x610A4F0)
#define AKBASEPATHGETTER_A2C4E4983ADFE485__CTOR_OFFSET UNITYSDK_OFFSET(0x610A480)

inline static constexpr unsigned int AkBasePathGetter_A2C4E4983ADFE485_TypeDefinitionIndex = 55834;

class AkBasePathGetter_A2C4E4983ADFE485 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_A2C4E4983ADFE485__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::String*& FD3103790C32F2CE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_A2C4E4983ADFE485_INVOKE_OFFSET))(this, FD3103790C32F2CE);
	}

	::System::IAsyncResult* BeginInvoke(::System::String*& FD3103790C32F2CE, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_A2C4E4983ADFE485_BEGININVOKE_OFFSET))(this, FD3103790C32F2CE, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::String*& FD3103790C32F2CE, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_A2C4E4983ADFE485_ENDINVOKE_OFFSET))(this, FD3103790C32F2CE, EA4F97DD668BF1E6);
	}
};
