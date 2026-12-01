#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POOGCBMFNDP.h"
#include "unitysdk/System/MulticastDelegate.h"

class BNKNMIMMOGK;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FOMEMEIAOFK_EBBJLJODCMH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x157544F0)
#define FOMEMEIAOFK_EBBJLJODCMH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15754570)
#define FOMEMEIAOFK_EBBJLJODCMH_INVOKE_OFFSET UNITYSDK_OFFSET(0x157541D0)
#define FOMEMEIAOFK_EBBJLJODCMH__CTOR_OFFSET UNITYSDK_OFFSET(0x157541C0)

inline static constexpr unsigned int FOMEMEIAOFK_EBBJLJODCMH_TypeDefinitionIndex = 62001;

class FOMEMEIAOFK_EBBJLJODCMH : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FOMEMEIAOFK_EBBJLJODCMH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::BNKNMIMMOGK*& FANKJIKKAJJ, ::POOGCBMFNDP& EJKEBMJJFFC)
	{
		return ((::System::Void(*)(::PVOID, ::BNKNMIMMOGK*&, ::POOGCBMFNDP&))((::PBYTE)hIl2Cpp + FOMEMEIAOFK_EBBJLJODCMH_INVOKE_OFFSET))(this, FANKJIKKAJJ, EJKEBMJJFFC);
	}

	::System::IAsyncResult* BeginInvoke(::BNKNMIMMOGK*& FANKJIKKAJJ, ::POOGCBMFNDP& EJKEBMJJFFC, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::BNKNMIMMOGK*&, ::POOGCBMFNDP&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FOMEMEIAOFK_EBBJLJODCMH_BEGININVOKE_OFFSET))(this, FANKJIKKAJJ, EJKEBMJJFFC, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::BNKNMIMMOGK*& FANKJIKKAJJ, ::POOGCBMFNDP& EJKEBMJJFFC, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::BNKNMIMMOGK*&, ::POOGCBMFNDP&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FOMEMEIAOFK_EBBJLJODCMH_ENDINVOKE_OFFSET))(this, FANKJIKKAJJ, EJKEBMJJFFC, FEJGHKDKIIL);
	}
};
