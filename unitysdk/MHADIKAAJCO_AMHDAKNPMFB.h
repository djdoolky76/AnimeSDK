#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/APIPAMLPFJG.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MHADIKAAJCO_AMHDAKNPMFB_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13DD86C0)
#define MHADIKAAJCO_AMHDAKNPMFB_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13DD8730)
#define MHADIKAAJCO_AMHDAKNPMFB_INVOKE_OFFSET UNITYSDK_OFFSET(0x13DD83D0)
#define MHADIKAAJCO_AMHDAKNPMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x13DD83C0)

inline static constexpr unsigned int MHADIKAAJCO_AMHDAKNPMFB_TypeDefinitionIndex = 48782;

class MHADIKAAJCO_AMHDAKNPMFB : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MHADIKAAJCO_AMHDAKNPMFB__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::APIPAMLPFJG& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::APIPAMLPFJG&))((::PBYTE)hIl2Cpp + MHADIKAAJCO_AMHDAKNPMFB_INVOKE_OFFSET))(this, KENLPGCAIPB);
	}

	::System::IAsyncResult* BeginInvoke(::APIPAMLPFJG& KENLPGCAIPB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::APIPAMLPFJG&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MHADIKAAJCO_AMHDAKNPMFB_BEGININVOKE_OFFSET))(this, KENLPGCAIPB, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::APIPAMLPFJG& KENLPGCAIPB, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::APIPAMLPFJG&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MHADIKAAJCO_AMHDAKNPMFB_ENDINVOKE_OFFSET))(this, KENLPGCAIPB, FEJGHKDKIIL);
	}
};
