#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class DHHEGCFCMAC;
class KOGFHPBHJLL;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LIEGBEGEJIF_NFGCLFKLDMK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x180F6A50)
#define LIEGBEGEJIF_NFGCLFKLDMK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x180F6AE0)
#define LIEGBEGEJIF_NFGCLFKLDMK_INVOKE_OFFSET UNITYSDK_OFFSET(0x180F6480)
#define LIEGBEGEJIF_NFGCLFKLDMK__CTOR_OFFSET UNITYSDK_OFFSET(0x180F6470)

inline static constexpr unsigned int LIEGBEGEJIF_NFGCLFKLDMK_TypeDefinitionIndex = 76527;

class LIEGBEGEJIF_NFGCLFKLDMK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_NFGCLFKLDMK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Int32 Invoke(::KOGFHPBHJLL* PHHDCIKMJBO, ::DHHEGCFCMAC* FCHGCOHPANN, ::System::Int32 ECGJLIKEBJH)
	{
		return ((::System::Int32(*)(::PVOID, ::KOGFHPBHJLL*, ::DHHEGCFCMAC*, ::System::Int32))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_NFGCLFKLDMK_INVOKE_OFFSET))(this, PHHDCIKMJBO, FCHGCOHPANN, ECGJLIKEBJH);
	}

	::System::IAsyncResult* BeginInvoke(::KOGFHPBHJLL* PHHDCIKMJBO, ::DHHEGCFCMAC* FCHGCOHPANN, ::System::Int32 ECGJLIKEBJH, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::KOGFHPBHJLL*, ::DHHEGCFCMAC*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_NFGCLFKLDMK_BEGININVOKE_OFFSET))(this, PHHDCIKMJBO, FCHGCOHPANN, ECGJLIKEBJH, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Int32 EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_NFGCLFKLDMK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
