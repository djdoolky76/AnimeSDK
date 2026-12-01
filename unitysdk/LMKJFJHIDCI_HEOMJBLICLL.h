#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class PPGGMMNJIFF;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define LMKJFJHIDCI_HEOMJBLICLL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15A34640)
#define LMKJFJHIDCI_HEOMJBLICLL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15A346D0)
#define LMKJFJHIDCI_HEOMJBLICLL_INVOKE_OFFSET UNITYSDK_OFFSET(0x15A34310)
#define LMKJFJHIDCI_HEOMJBLICLL__CTOR_OFFSET UNITYSDK_OFFSET(0x15A34300)

inline static constexpr unsigned int LMKJFJHIDCI_HEOMJBLICLL_TypeDefinitionIndex = 81554;

class LMKJFJHIDCI_HEOMJBLICLL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LMKJFJHIDCI_HEOMJBLICLL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int32 FNBDDGINFIM, ::System::String* CEJDBPLDPBK, ::PPGGMMNJIFF* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::PPGGMMNJIFF*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI_HEOMJBLICLL_INVOKE_OFFSET))(this, FNBDDGINFIM, CEJDBPLDPBK, FEJGHKDKIIL);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 FNBDDGINFIM, ::System::String* CEJDBPLDPBK, ::PPGGMMNJIFF* FEJGHKDKIIL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::String*, ::PPGGMMNJIFF*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI_HEOMJBLICLL_BEGININVOKE_OFFSET))(this, FNBDDGINFIM, CEJDBPLDPBK, FEJGHKDKIIL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI_HEOMJBLICLL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
