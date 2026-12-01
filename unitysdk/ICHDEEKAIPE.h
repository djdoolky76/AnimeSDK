#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class GEGMDIAPCOM;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ICHDEEKAIPE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20E46920)
#define ICHDEEKAIPE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20E46950)
#define ICHDEEKAIPE_INVOKE_OFFSET UNITYSDK_OFFSET(0x20E46400)
#define ICHDEEKAIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x20E463F0)

inline static constexpr unsigned int ICHDEEKAIPE_TypeDefinitionIndex = 29693;

class ICHDEEKAIPE : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ICHDEEKAIPE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::GEGMDIAPCOM* JGIOGBOELIM)
	{
		return ((::System::Void(*)(::PVOID, ::GEGMDIAPCOM*))((::PBYTE)hIl2Cpp + ICHDEEKAIPE_INVOKE_OFFSET))(this, JGIOGBOELIM);
	}

	::System::IAsyncResult* BeginInvoke(::GEGMDIAPCOM* JGIOGBOELIM, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::GEGMDIAPCOM*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ICHDEEKAIPE_BEGININVOKE_OFFSET))(this, JGIOGBOELIM, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ICHDEEKAIPE_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
