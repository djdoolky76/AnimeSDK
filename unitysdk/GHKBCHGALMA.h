#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBHDBINCPIN.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/IPCBLAOCMDG.h"
#include "unitysdk/KANKABENOGA.h"

class AMCHAFOBFAD;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define GHKBCHGALMA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x215F5370)
#define GHKBCHGALMA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x215F5410)
#define GHKBCHGALMA_INVOKE_OFFSET UNITYSDK_OFFSET(0x215F4DA0)
#define GHKBCHGALMA__CTOR_OFFSET UNITYSDK_OFFSET(0x215F4D90)

inline static constexpr unsigned int GHKBCHGALMA_TypeDefinitionIndex = 30033;

class GHKBCHGALMA : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GHKBCHGALMA__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::CBHDBINCPIN Invoke(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC)
	{
		return ((::CBHDBINCPIN(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&, ::IPCBLAOCMDG&))((::PBYTE)hIl2Cpp + GHKBCHGALMA_INVOKE_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO, OGNOALKEMCC);
	}

	::System::IAsyncResult* BeginInvoke(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&, ::IPCBLAOCMDG&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GHKBCHGALMA_BEGININVOKE_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO, OGNOALKEMCC, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::CBHDBINCPIN EndInvoke(::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::CBHDBINCPIN(*)(::PVOID, ::KANKABENOGA&, ::IPCBLAOCMDG&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GHKBCHGALMA_ENDINVOKE_OFFSET))(this, IPLFPALKGGO, OGNOALKEMCC, FEJGHKDKIIL);
	}
};
