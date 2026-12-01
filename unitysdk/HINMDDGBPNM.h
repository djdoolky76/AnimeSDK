#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/KANKABENOGA.h"

class AMCHAFOBFAD;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HINMDDGBPNM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x214B6000)
#define HINMDDGBPNM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x214B60A0)
#define HINMDDGBPNM_INVOKE_OFFSET UNITYSDK_OFFSET(0x214B5A30)
#define HINMDDGBPNM__CTOR_OFFSET UNITYSDK_OFFSET(0x214B5A20)

inline static constexpr unsigned int HINMDDGBPNM_TypeDefinitionIndex = 29682;

class HINMDDGBPNM : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HINMDDGBPNM__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO, ::System::UInt32 LHMILDCGBEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&, ::System::UInt32))((::PBYTE)hIl2Cpp + HINMDDGBPNM_INVOKE_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO, LHMILDCGBEJ);
	}

	::System::IAsyncResult* BeginInvoke(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO, ::System::UInt32 LHMILDCGBEJ, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HINMDDGBPNM_BEGININVOKE_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO, LHMILDCGBEJ, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::KANKABENOGA& IPLFPALKGGO, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::KANKABENOGA&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HINMDDGBPNM_ENDINVOKE_OFFSET))(this, IPLFPALKGGO, FEJGHKDKIIL);
	}
};
