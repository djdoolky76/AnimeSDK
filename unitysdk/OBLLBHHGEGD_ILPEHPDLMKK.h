#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define OBLLBHHGEGD_ILPEHPDLMKK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC955000)
#define OBLLBHHGEGD_ILPEHPDLMKK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC955090)
#define OBLLBHHGEGD_ILPEHPDLMKK_INVOKE_OFFSET UNITYSDK_OFFSET(0xC954CE0)
#define OBLLBHHGEGD_ILPEHPDLMKK__CTOR_OFFSET UNITYSDK_OFFSET(0xC954CD0)

inline static constexpr unsigned int OBLLBHHGEGD_ILPEHPDLMKK_TypeDefinitionIndex = 42694;

class OBLLBHHGEGD_ILPEHPDLMKK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + OBLLBHHGEGD_ILPEHPDLMKK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int32 PAOONDCFJDG, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + OBLLBHHGEGD_ILPEHPDLMKK_INVOKE_OFFSET))(this, PAOONDCFJDG, HJCGMCBJIIM);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 PAOONDCFJDG, ::System::UInt32 HJCGMCBJIIM, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + OBLLBHHGEGD_ILPEHPDLMKK_BEGININVOKE_OFFSET))(this, PAOONDCFJDG, HJCGMCBJIIM, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + OBLLBHHGEGD_ILPEHPDLMKK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
