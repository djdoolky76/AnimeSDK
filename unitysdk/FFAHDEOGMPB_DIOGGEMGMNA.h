#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class APFBLEDFIOC;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define FFAHDEOGMPB_DIOGGEMGMNA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x19A7DBE0)
#define FFAHDEOGMPB_DIOGGEMGMNA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x19A7DC20)
#define FFAHDEOGMPB_DIOGGEMGMNA_INVOKE_OFFSET UNITYSDK_OFFSET(0x19A7D640)
#define FFAHDEOGMPB_DIOGGEMGMNA__CTOR_OFFSET UNITYSDK_OFFSET(0x19A7D630)

inline static constexpr unsigned int FFAHDEOGMPB_DIOGGEMGMNA_TypeDefinitionIndex = 94039;

class FFAHDEOGMPB_DIOGGEMGMNA : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_DIOGGEMGMNA__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::APFBLEDFIOC* KIDHPHCECPK, ::System::String* OBNIEHHJDBI)
	{
		return ((::System::Void(*)(::PVOID, ::APFBLEDFIOC*, ::System::String*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_DIOGGEMGMNA_INVOKE_OFFSET))(this, KIDHPHCECPK, OBNIEHHJDBI);
	}

	::System::IAsyncResult* BeginInvoke(::APFBLEDFIOC* KIDHPHCECPK, ::System::String* OBNIEHHJDBI, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::APFBLEDFIOC*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_DIOGGEMGMNA_BEGININVOKE_OFFSET))(this, KIDHPHCECPK, OBNIEHHJDBI, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_DIOGGEMGMNA_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
