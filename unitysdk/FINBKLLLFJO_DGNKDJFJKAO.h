#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class FINBKLLLFJO_PPFBPBFCMJA;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FINBKLLLFJO_DGNKDJFJKAO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x17ECF820)
#define FINBKLLLFJO_DGNKDJFJKAO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x17ECF850)
#define FINBKLLLFJO_DGNKDJFJKAO_INVOKE_OFFSET UNITYSDK_OFFSET(0x17ECF300)
#define FINBKLLLFJO_DGNKDJFJKAO__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECF2F0)

inline static constexpr unsigned int FINBKLLLFJO_DGNKDJFJKAO_TypeDefinitionIndex = 72682;

class FINBKLLLFJO_DGNKDJFJKAO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FINBKLLLFJO_DGNKDJFJKAO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::FINBKLLLFJO_PPFBPBFCMJA* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FINBKLLLFJO_PPFBPBFCMJA*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_DGNKDJFJKAO_INVOKE_OFFSET))(this, HJONGEBNAHE);
	}

	::System::IAsyncResult* BeginInvoke(::FINBKLLLFJO_PPFBPBFCMJA* HJONGEBNAHE, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::FINBKLLLFJO_PPFBPBFCMJA*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_DGNKDJFJKAO_BEGININVOKE_OFFSET))(this, HJONGEBNAHE, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_DGNKDJFJKAO_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
