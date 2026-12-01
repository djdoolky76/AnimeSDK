#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBJABCDAGCM.h"
#include "unitysdk/System/MulticastDelegate.h"

class KCBOAKJDFLI;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LCJDBAOBBDG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F29DE0)
#define LCJDBAOBBDG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F29E60)
#define LCJDBAOBBDG_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F29AC0)
#define LCJDBAOBBDG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F29AB0)

inline static constexpr unsigned int LCJDBAOBBDG_TypeDefinitionIndex = 89468;

class LCJDBAOBBDG : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LCJDBAOBBDG__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::OBJABCDAGCM AANIOFNBFFD, ::KCBOAKJDFLI* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::OBJABCDAGCM, ::KCBOAKJDFLI*))((::PBYTE)hIl2Cpp + LCJDBAOBBDG_INVOKE_OFFSET))(this, AANIOFNBFFD, PHHDCIKMJBO);
	}

	::System::IAsyncResult* BeginInvoke(::OBJABCDAGCM AANIOFNBFFD, ::KCBOAKJDFLI* PHHDCIKMJBO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::OBJABCDAGCM, ::KCBOAKJDFLI*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LCJDBAOBBDG_BEGININVOKE_OFFSET))(this, AANIOFNBFFD, PHHDCIKMJBO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LCJDBAOBBDG_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
