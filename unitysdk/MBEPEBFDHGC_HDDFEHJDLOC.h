#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class CAJPOMFEFDH;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MBEPEBFDHGC_HDDFEHJDLOC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1691C930)
#define MBEPEBFDHGC_HDDFEHJDLOC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1691C960)
#define MBEPEBFDHGC_HDDFEHJDLOC_INVOKE_OFFSET UNITYSDK_OFFSET(0x1691C410)
#define MBEPEBFDHGC_HDDFEHJDLOC__CTOR_OFFSET UNITYSDK_OFFSET(0x168DFCD0)

inline static constexpr unsigned int MBEPEBFDHGC_HDDFEHJDLOC_TypeDefinitionIndex = 88491;

class MBEPEBFDHGC_HDDFEHJDLOC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_HDDFEHJDLOC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_HDDFEHJDLOC_INVOKE_OFFSET))(this, ADJAFAJECEH);
	}

	::System::IAsyncResult* BeginInvoke(::CAJPOMFEFDH* ADJAFAJECEH, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::CAJPOMFEFDH*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_HDDFEHJDLOC_BEGININVOKE_OFFSET))(this, ADJAFAJECEH, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MBEPEBFDHGC_HDDFEHJDLOC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
