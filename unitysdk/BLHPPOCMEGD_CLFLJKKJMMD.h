#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class FINBKLLLFJO_KDHEKFMLAKA;
class JBFOBMLAIHI;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BLHPPOCMEGD_CLFLJKKJMMD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14021E90)
#define BLHPPOCMEGD_CLFLJKKJMMD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14021F10)
#define BLHPPOCMEGD_CLFLJKKJMMD_INVOKE_OFFSET UNITYSDK_OFFSET(0x14021B70)
#define BLHPPOCMEGD_CLFLJKKJMMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14021B60)

inline static constexpr unsigned int BLHPPOCMEGD_CLFLJKKJMMD_TypeDefinitionIndex = 62292;

class BLHPPOCMEGD_CLFLJKKJMMD : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BLHPPOCMEGD_CLFLJKKJMMD__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::FINBKLLLFJO_KDHEKFMLAKA* Invoke(::System::Int32 JJEAPGJFNDF, ::JBFOBMLAIHI* MGJGNMLHMOL)
	{
		return ((::FINBKLLLFJO_KDHEKFMLAKA*(*)(::PVOID, ::System::Int32, ::JBFOBMLAIHI*))((::PBYTE)hIl2Cpp + BLHPPOCMEGD_CLFLJKKJMMD_INVOKE_OFFSET))(this, JJEAPGJFNDF, MGJGNMLHMOL);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 JJEAPGJFNDF, ::JBFOBMLAIHI* MGJGNMLHMOL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::JBFOBMLAIHI*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BLHPPOCMEGD_CLFLJKKJMMD_BEGININVOKE_OFFSET))(this, JJEAPGJFNDF, MGJGNMLHMOL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::FINBKLLLFJO_KDHEKFMLAKA* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::FINBKLLLFJO_KDHEKFMLAKA*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BLHPPOCMEGD_CLFLJKKJMMD_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
