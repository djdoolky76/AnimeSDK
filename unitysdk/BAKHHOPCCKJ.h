#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJNDCLFGLNE.h"
#include "unitysdk/System/MulticastDelegate.h"

class KHCMGKKBMNH;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BAKHHOPCCKJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x157C1180)
#define BAKHHOPCCKJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x157C1200)
#define BAKHHOPCCKJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x157C0E60)
#define BAKHHOPCCKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x157C0E50)

inline static constexpr unsigned int BAKHHOPCCKJ_TypeDefinitionIndex = 69761;

class BAKHHOPCCKJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BAKHHOPCCKJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::KHCMGKKBMNH*& FANKJIKKAJJ, ::DJNDCLFGLNE& EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::KHCMGKKBMNH*&, ::DJNDCLFGLNE&))((::PBYTE)hIl2Cpp + BAKHHOPCCKJ_INVOKE_OFFSET))(this, FANKJIKKAJJ, EDLHIBBHHIK);
	}

	::System::IAsyncResult* BeginInvoke(::KHCMGKKBMNH*& FANKJIKKAJJ, ::DJNDCLFGLNE& EDLHIBBHHIK, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::KHCMGKKBMNH*&, ::DJNDCLFGLNE&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BAKHHOPCCKJ_BEGININVOKE_OFFSET))(this, FANKJIKKAJJ, EDLHIBBHHIK, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::KHCMGKKBMNH*& FANKJIKKAJJ, ::DJNDCLFGLNE& EDLHIBBHHIK, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::KHCMGKKBMNH*&, ::DJNDCLFGLNE&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BAKHHOPCCKJ_ENDINVOKE_OFFSET))(this, FANKJIKKAJJ, EDLHIBBHHIK, FEJGHKDKIIL);
	}
};
