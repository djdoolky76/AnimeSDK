#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class FINBKLLLFJO_KDHEKFMLAKA;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define EDOAHBGKLCJ_FHMNGPEFCEN_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14448BA0)
#define EDOAHBGKLCJ_FHMNGPEFCEN_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14448C20)
#define EDOAHBGKLCJ_FHMNGPEFCEN_INVOKE_OFFSET UNITYSDK_OFFSET(0x14448880)
#define EDOAHBGKLCJ_FHMNGPEFCEN__CTOR_OFFSET UNITYSDK_OFFSET(0x14448870)

inline static constexpr unsigned int EDOAHBGKLCJ_FHMNGPEFCEN_TypeDefinitionIndex = 89219;

class EDOAHBGKLCJ_FHMNGPEFCEN : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_FHMNGPEFCEN__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::FINBKLLLFJO_KDHEKFMLAKA* Invoke(::System::Int32 INNAOLIDHAP, ::System::String* LKDJEEHPEOK)
	{
		return ((::FINBKLLLFJO_KDHEKFMLAKA*(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_FHMNGPEFCEN_INVOKE_OFFSET))(this, INNAOLIDHAP, LKDJEEHPEOK);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 INNAOLIDHAP, ::System::String* LKDJEEHPEOK, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_FHMNGPEFCEN_BEGININVOKE_OFFSET))(this, INNAOLIDHAP, LKDJEEHPEOK, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::FINBKLLLFJO_KDHEKFMLAKA* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::FINBKLLLFJO_KDHEKFMLAKA*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_FHMNGPEFCEN_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
