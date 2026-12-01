#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class APFBLEDFIOC;
class DKAAHMAADNJ;
class GBCCHDJADGP;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DKAAHMAADNJ_POCIMOJCAKK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x12EE81B0)
#define DKAAHMAADNJ_POCIMOJCAKK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x12EE8250)
#define DKAAHMAADNJ_POCIMOJCAKK_INVOKE_OFFSET UNITYSDK_OFFSET(0x12EE7B90)
#define DKAAHMAADNJ_POCIMOJCAKK__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE7B80)

inline static constexpr unsigned int DKAAHMAADNJ_POCIMOJCAKK_TypeDefinitionIndex = 40922;

class DKAAHMAADNJ_POCIMOJCAKK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DKAAHMAADNJ_POCIMOJCAKK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::GBCCHDJADGP* ACNPGGLIHGP, ::APFBLEDFIOC* IPLFPALKGGO, ::DKAAHMAADNJ* EEGJLNBJNBI, ::System::Single POHHMNEAFMD)
	{
		return ((::System::Void(*)(::PVOID, ::GBCCHDJADGP*, ::APFBLEDFIOC*, ::DKAAHMAADNJ*, ::System::Single))((::PBYTE)hIl2Cpp + DKAAHMAADNJ_POCIMOJCAKK_INVOKE_OFFSET))(this, ACNPGGLIHGP, IPLFPALKGGO, EEGJLNBJNBI, POHHMNEAFMD);
	}

	::System::IAsyncResult* BeginInvoke(::GBCCHDJADGP* ACNPGGLIHGP, ::APFBLEDFIOC* IPLFPALKGGO, ::DKAAHMAADNJ* EEGJLNBJNBI, ::System::Single POHHMNEAFMD, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::GBCCHDJADGP*, ::APFBLEDFIOC*, ::DKAAHMAADNJ*, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DKAAHMAADNJ_POCIMOJCAKK_BEGININVOKE_OFFSET))(this, ACNPGGLIHGP, IPLFPALKGGO, EEGJLNBJNBI, POHHMNEAFMD, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DKAAHMAADNJ_POCIMOJCAKK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
