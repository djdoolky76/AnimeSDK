#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PMCCHODBOHK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x211FEB30)
#define PMCCHODBOHK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x211FEB60)
#define PMCCHODBOHK_INVOKE_OFFSET UNITYSDK_OFFSET(0x211FE890)
#define PMCCHODBOHK__CTOR_OFFSET UNITYSDK_OFFSET(0x211FE880)

inline static constexpr unsigned int PMCCHODBOHK_TypeDefinitionIndex = 29781;

class PMCCHODBOHK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PMCCHODBOHK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::UInt64 Invoke()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCCHODBOHK_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PMCCHODBOHK_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::UInt64 EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PMCCHODBOHK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
