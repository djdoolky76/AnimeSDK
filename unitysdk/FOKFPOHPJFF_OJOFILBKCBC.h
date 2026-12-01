#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FOKFPOHPJFF_OJOFILBKCBC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1406C0B0)
#define FOKFPOHPJFF_OJOFILBKCBC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1406C0E0)
#define FOKFPOHPJFF_OJOFILBKCBC_INVOKE_OFFSET UNITYSDK_OFFSET(0x1406BE20)
#define FOKFPOHPJFF_OJOFILBKCBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1406BE10)

inline static constexpr unsigned int FOKFPOHPJFF_OJOFILBKCBC_TypeDefinitionIndex = 65155;

class FOKFPOHPJFF_OJOFILBKCBC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OJOFILBKCBC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OJOFILBKCBC_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OJOFILBKCBC_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OJOFILBKCBC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
