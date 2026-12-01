#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CBKDOIGGJLO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18363CE0)
#define CBKDOIGGJLO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18363D10)
#define CBKDOIGGJLO_INVOKE_OFFSET UNITYSDK_OFFSET(0x18363A50)
#define CBKDOIGGJLO__CTOR_OFFSET UNITYSDK_OFFSET(0x18363A40)

inline static constexpr unsigned int CBKDOIGGJLO_TypeDefinitionIndex = 39584;

class CBKDOIGGJLO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CBKDOIGGJLO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKDOIGGJLO_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CBKDOIGGJLO_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CBKDOIGGJLO_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
