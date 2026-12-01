#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class DFAGAHBNGDF;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define LMKJFJHIDCI_HGMMCPCFMJP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15A34A20)
#define LMKJFJHIDCI_HGMMCPCFMJP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15A34AB0)
#define LMKJFJHIDCI_HGMMCPCFMJP_INVOKE_OFFSET UNITYSDK_OFFSET(0x15A346F0)
#define LMKJFJHIDCI_HGMMCPCFMJP__CTOR_OFFSET UNITYSDK_OFFSET(0x15A346E0)

inline static constexpr unsigned int LMKJFJHIDCI_HGMMCPCFMJP_TypeDefinitionIndex = 81552;

class LMKJFJHIDCI_HGMMCPCFMJP : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LMKJFJHIDCI_HGMMCPCFMJP__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int32 FNBDDGINFIM, ::System::String* CEJDBPLDPBK, ::DFAGAHBNGDF* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::DFAGAHBNGDF*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI_HGMMCPCFMJP_INVOKE_OFFSET))(this, FNBDDGINFIM, CEJDBPLDPBK, FEJGHKDKIIL);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 FNBDDGINFIM, ::System::String* CEJDBPLDPBK, ::DFAGAHBNGDF* FEJGHKDKIIL, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::String*, ::DFAGAHBNGDF*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI_HGMMCPCFMJP_BEGININVOKE_OFFSET))(this, FNBDDGINFIM, CEJDBPLDPBK, FEJGHKDKIIL, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI_HGMMCPCFMJP_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
