#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class GKMDNEFCPIN;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ANJNBDLLBMC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x157A1730)
#define ANJNBDLLBMC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x157A1760)
#define ANJNBDLLBMC_INVOKE_OFFSET UNITYSDK_OFFSET(0x157A1210)
#define ANJNBDLLBMC__CTOR_OFFSET UNITYSDK_OFFSET(0x157A1200)

inline static constexpr unsigned int ANJNBDLLBMC_TypeDefinitionIndex = 45765;

class ANJNBDLLBMC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ANJNBDLLBMC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::GKMDNEFCPIN* KAJPDPGNGAP)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + ANJNBDLLBMC_INVOKE_OFFSET))(this, KAJPDPGNGAP);
	}

	::System::IAsyncResult* BeginInvoke(::GKMDNEFCPIN* KAJPDPGNGAP, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::GKMDNEFCPIN*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ANJNBDLLBMC_BEGININVOKE_OFFSET))(this, KAJPDPGNGAP, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ANJNBDLLBMC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
