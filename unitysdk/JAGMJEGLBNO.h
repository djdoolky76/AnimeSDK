#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/IPCBLAOCMDG.h"
#include "unitysdk/KANKABENOGA.h"

class AMCHAFOBFAD;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define JAGMJEGLBNO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20F62290)
#define JAGMJEGLBNO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20F62330)
#define JAGMJEGLBNO_INVOKE_OFFSET UNITYSDK_OFFSET(0x20F61CD0)
#define JAGMJEGLBNO__CTOR_OFFSET UNITYSDK_OFFSET(0x20F61CC0)

inline static constexpr unsigned int JAGMJEGLBNO_TypeDefinitionIndex = 29677;

class JAGMJEGLBNO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + JAGMJEGLBNO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC)
	{
		return ((::System::Void(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&, ::IPCBLAOCMDG&))((::PBYTE)hIl2Cpp + JAGMJEGLBNO_INVOKE_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO, OGNOALKEMCC);
	}

	::System::IAsyncResult* BeginInvoke(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&, ::IPCBLAOCMDG&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + JAGMJEGLBNO_BEGININVOKE_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO, OGNOALKEMCC, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::KANKABENOGA& IPLFPALKGGO, ::IPCBLAOCMDG& OGNOALKEMCC, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::KANKABENOGA&, ::IPCBLAOCMDG&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + JAGMJEGLBNO_ENDINVOKE_OFFSET))(this, IPLFPALKGGO, OGNOALKEMCC, FEJGHKDKIIL);
	}
};
