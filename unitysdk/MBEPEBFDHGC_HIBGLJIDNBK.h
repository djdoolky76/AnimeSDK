#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class CAJPOMFEFDH;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MBEPEBFDHGC_HIBGLJIDNBK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x162FCB10)
#define MBEPEBFDHGC_HIBGLJIDNBK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x162FCB40)
#define MBEPEBFDHGC_HIBGLJIDNBK_INVOKE_OFFSET UNITYSDK_OFFSET(0x162FC5F0)
#define MBEPEBFDHGC_HIBGLJIDNBK__CTOR_OFFSET UNITYSDK_OFFSET(0x162FC5E0)

inline static constexpr unsigned int MBEPEBFDHGC_HIBGLJIDNBK_TypeDefinitionIndex = 88490;

class MBEPEBFDHGC_HIBGLJIDNBK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_HIBGLJIDNBK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_HIBGLJIDNBK_INVOKE_OFFSET))(this, ADJAFAJECEH);
	}

	::System::IAsyncResult* BeginInvoke(::CAJPOMFEFDH* ADJAFAJECEH, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::CAJPOMFEFDH*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_HIBGLJIDNBK_BEGININVOKE_OFFSET))(this, ADJAFAJECEH, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_HIBGLJIDNBK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
