#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/IPPHJFLBCJF.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CJIJEOOILCE_JGNOKANCLNI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13953A60)
#define CJIJEOOILCE_JGNOKANCLNI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13953AD0)
#define CJIJEOOILCE_JGNOKANCLNI_INVOKE_OFFSET UNITYSDK_OFFSET(0x13953770)
#define CJIJEOOILCE_JGNOKANCLNI__CTOR_OFFSET UNITYSDK_OFFSET(0x13953760)

inline static constexpr unsigned int CJIJEOOILCE_JGNOKANCLNI_TypeDefinitionIndex = 64769;

class CJIJEOOILCE_JGNOKANCLNI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CJIJEOOILCE_JGNOKANCLNI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Int32 Invoke(::IPPHJFLBCJF& JFOCNGJBBPF)
	{
		return ((::System::Int32(*)(::PVOID, ::IPPHJFLBCJF&))((::PBYTE)hIl2Cpp + CJIJEOOILCE_JGNOKANCLNI_INVOKE_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::IAsyncResult* BeginInvoke(::IPPHJFLBCJF& JFOCNGJBBPF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::IPPHJFLBCJF&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CJIJEOOILCE_JGNOKANCLNI_BEGININVOKE_OFFSET))(this, JFOCNGJBBPF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Int32 EndInvoke(::IPPHJFLBCJF& JFOCNGJBBPF, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Int32(*)(::PVOID, ::IPPHJFLBCJF&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CJIJEOOILCE_JGNOKANCLNI_ENDINVOKE_OFFSET))(this, JFOCNGJBBPF, FEJGHKDKIIL);
	}
};
