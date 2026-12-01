#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/CFLNEEPEEAD.h"
#include "unitysdk/EEPIMPHKHCB.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define IFIJBOOGJLE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x148279E0)
#define IFIJBOOGJLE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14827A50)
#define IFIJBOOGJLE_INVOKE_OFFSET UNITYSDK_OFFSET(0x148275F0)
#define IFIJBOOGJLE__CTOR_OFFSET UNITYSDK_OFFSET(0x148275E0)

inline static constexpr unsigned int IFIJBOOGJLE_TypeDefinitionIndex = 42013;

class IFIJBOOGJLE : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IFIJBOOGJLE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::EEPIMPHKHCB Invoke(::CFLNEEPEEAD& KDGLIEKCDJB)
	{
		return ((::EEPIMPHKHCB(*)(::PVOID, ::CFLNEEPEEAD&))((::PBYTE)hIl2Cpp + IFIJBOOGJLE_INVOKE_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::IAsyncResult* BeginInvoke(::CFLNEEPEEAD& KDGLIEKCDJB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::CFLNEEPEEAD&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIJBOOGJLE_BEGININVOKE_OFFSET))(this, KDGLIEKCDJB, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::EEPIMPHKHCB EndInvoke(::CFLNEEPEEAD& KDGLIEKCDJB, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::EEPIMPHKHCB(*)(::PVOID, ::CFLNEEPEEAD&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IFIJBOOGJLE_ENDINVOKE_OFFSET))(this, KDGLIEKCDJB, FEJGHKDKIIL);
	}
};
