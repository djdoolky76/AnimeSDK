#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class HPJKMAGHPPF;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FOOKDOIFNMI_EFHMGOGGKBD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x12D71E20)
#define FOOKDOIFNMI_EFHMGOGGKBD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x12D71EA0)
#define FOOKDOIFNMI_EFHMGOGGKBD_INVOKE_OFFSET UNITYSDK_OFFSET(0x12D718A0)
#define FOOKDOIFNMI_EFHMGOGGKBD__CTOR_OFFSET UNITYSDK_OFFSET(0x12D71890)

inline static constexpr unsigned int FOOKDOIFNMI_EFHMGOGGKBD_TypeDefinitionIndex = 53775;

class FOOKDOIFNMI_EFHMGOGGKBD : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FOOKDOIFNMI_EFHMGOGGKBD__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::HPJKMAGHPPF* PDDCNMKGMCP, ::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Void(*)(::PVOID, ::HPJKMAGHPPF*, ::System::Int32))((::PBYTE)hIl2Cpp + FOOKDOIFNMI_EFHMGOGGKBD_INVOKE_OFFSET))(this, PDDCNMKGMCP, IAPGJIJIJKA);
	}

	::System::IAsyncResult* BeginInvoke(::HPJKMAGHPPF* PDDCNMKGMCP, ::System::Int32 IAPGJIJIJKA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::HPJKMAGHPPF*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FOOKDOIFNMI_EFHMGOGGKBD_BEGININVOKE_OFFSET))(this, PDDCNMKGMCP, IAPGJIJIJKA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FOOKDOIFNMI_EFHMGOGGKBD_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
