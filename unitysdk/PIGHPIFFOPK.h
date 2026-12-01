#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class DHAMEICCLKE;
class MFFEAPPMPKC;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PIGHPIFFOPK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x21036760)
#define PIGHPIFFOPK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x21036790)
#define PIGHPIFFOPK_INVOKE_OFFSET UNITYSDK_OFFSET(0x21036240)
#define PIGHPIFFOPK__CTOR_OFFSET UNITYSDK_OFFSET(0x21036230)

inline static constexpr unsigned int PIGHPIFFOPK_TypeDefinitionIndex = 29601;

class PIGHPIFFOPK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PIGHPIFFOPK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::MFFEAPPMPKC* Invoke(::DHAMEICCLKE* FLNBODKNOMA)
	{
		return ((::MFFEAPPMPKC*(*)(::PVOID, ::DHAMEICCLKE*))((::PBYTE)hIl2Cpp + PIGHPIFFOPK_INVOKE_OFFSET))(this, FLNBODKNOMA);
	}

	::System::IAsyncResult* BeginInvoke(::DHAMEICCLKE* FLNBODKNOMA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::DHAMEICCLKE*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PIGHPIFFOPK_BEGININVOKE_OFFSET))(this, FLNBODKNOMA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::MFFEAPPMPKC* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::MFFEAPPMPKC*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PIGHPIFFOPK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
