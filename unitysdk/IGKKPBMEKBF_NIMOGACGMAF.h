#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Foundation/FTuple_1.h"
#include "unitysdk/IGKKPBMEKBF_DBLMMEHDPJN.h"

class IGKKPBMEKBF;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define IGKKPBMEKBF_NIMOGACGMAF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18E07DD0)
#define IGKKPBMEKBF_NIMOGACGMAF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18E07E60)
#define IGKKPBMEKBF_NIMOGACGMAF_INVOKE_OFFSET UNITYSDK_OFFSET(0x18E079A0)
#define IGKKPBMEKBF_NIMOGACGMAF__CTOR_OFFSET UNITYSDK_OFFSET(0x18E07990)

inline static constexpr unsigned int IGKKPBMEKBF_NIMOGACGMAF_TypeDefinitionIndex = 92923;

class IGKKPBMEKBF_NIMOGACGMAF : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_NIMOGACGMAF__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::IGKKPBMEKBF_DBLMMEHDPJN OKCLBDAJEFA, ::Foundation::FTuple_1<::IGKKPBMEKBF*>& CCJDKJIIALE)
	{
		return ((::System::Void(*)(::PVOID, ::IGKKPBMEKBF_DBLMMEHDPJN, ::Foundation::FTuple_1<::IGKKPBMEKBF*>&))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_NIMOGACGMAF_INVOKE_OFFSET))(this, OKCLBDAJEFA, CCJDKJIIALE);
	}

	::System::IAsyncResult* BeginInvoke(::IGKKPBMEKBF_DBLMMEHDPJN OKCLBDAJEFA, ::Foundation::FTuple_1<::IGKKPBMEKBF*>& CCJDKJIIALE, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::IGKKPBMEKBF_DBLMMEHDPJN, ::Foundation::FTuple_1<::IGKKPBMEKBF*>&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_NIMOGACGMAF_BEGININVOKE_OFFSET))(this, OKCLBDAJEFA, CCJDKJIIALE, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::Foundation::FTuple_1<::IGKKPBMEKBF*>& CCJDKJIIALE, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::FTuple_1<::IGKKPBMEKBF*>&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_NIMOGACGMAF_ENDINVOKE_OFFSET))(this, CCJDKJIIALE, FEJGHKDKIIL);
	}
};
