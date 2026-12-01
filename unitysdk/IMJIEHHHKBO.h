#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBHDBINCPIN.h"
#include "unitysdk/JJPECAAGDNF.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/IPCBLAOCMDG.h"
#include "unitysdk/KANKABENOGA.h"

class AMCHAFOBFAD;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define IMJIEHHHKBO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x206CB840)
#define IMJIEHHHKBO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x206CB920)
#define IMJIEHHHKBO_INVOKE_OFFSET UNITYSDK_OFFSET(0x206C2E20)
#define IMJIEHHHKBO__CTOR_OFFSET UNITYSDK_OFFSET(0x206CB830)

inline static constexpr unsigned int IMJIEHHHKBO_TypeDefinitionIndex = 29971;

class IMJIEHHHKBO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IMJIEHHHKBO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC, ::JJPECAAGDNF PHMDHAPANBN, ::CBHDBINCPIN DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&, ::IPCBLAOCMDG&, ::JJPECAAGDNF, ::CBHDBINCPIN))((::PBYTE)hIl2Cpp + IMJIEHHHKBO_INVOKE_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO, OGNOALKEMCC, PHMDHAPANBN, DNAJPNGGKGF);
	}

	::System::IAsyncResult* BeginInvoke(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC, ::JJPECAAGDNF PHMDHAPANBN, ::CBHDBINCPIN DNAJPNGGKGF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&, ::IPCBLAOCMDG&, ::JJPECAAGDNF, ::CBHDBINCPIN, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IMJIEHHHKBO_BEGININVOKE_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO, OGNOALKEMCC, PHMDHAPANBN, DNAJPNGGKGF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::KANKABENOGA&, ::IPCBLAOCMDG&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IMJIEHHHKBO_ENDINVOKE_OFFSET))(this, IPLFPALKGGO, OGNOALKEMCC, FEJGHKDKIIL);
	}
};
