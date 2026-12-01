#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define IMEKFPDGMKP_FGKDKEHDLKE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x146FB480)
#define IMEKFPDGMKP_FGKDKEHDLKE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x146FB4B0)
#define IMEKFPDGMKP_FGKDKEHDLKE_INVOKE_OFFSET UNITYSDK_OFFSET(0x146FB1E0)
#define IMEKFPDGMKP_FGKDKEHDLKE__CTOR_OFFSET UNITYSDK_OFFSET(0x146FB1D0)

inline static constexpr unsigned int IMEKFPDGMKP_FGKDKEHDLKE_TypeDefinitionIndex = 95989;

class IMEKFPDGMKP_FGKDKEHDLKE : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_FGKDKEHDLKE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Int32 Invoke()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_FGKDKEHDLKE_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_FGKDKEHDLKE_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Int32 EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_FGKDKEHDLKE_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
