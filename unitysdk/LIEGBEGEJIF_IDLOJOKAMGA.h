#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class COJFHKCJKFC;
class KOGFHPBHJLL;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LIEGBEGEJIF_IDLOJOKAMGA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x169062E0)
#define LIEGBEGEJIF_IDLOJOKAMGA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x16906310)
#define LIEGBEGEJIF_IDLOJOKAMGA_INVOKE_OFFSET UNITYSDK_OFFSET(0x16905DC0)
#define LIEGBEGEJIF_IDLOJOKAMGA__CTOR_OFFSET UNITYSDK_OFFSET(0x16905DB0)

inline static constexpr unsigned int LIEGBEGEJIF_IDLOJOKAMGA_TypeDefinitionIndex = 76528;

class LIEGBEGEJIF_IDLOJOKAMGA : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_IDLOJOKAMGA__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::COJFHKCJKFC* Invoke(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::COJFHKCJKFC*(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_IDLOJOKAMGA_INVOKE_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::IAsyncResult* BeginInvoke(::KOGFHPBHJLL* PHHDCIKMJBO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::KOGFHPBHJLL*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_IDLOJOKAMGA_BEGININVOKE_OFFSET))(this, PHHDCIKMJBO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::COJFHKCJKFC* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::COJFHKCJKFC*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_IDLOJOKAMGA_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
