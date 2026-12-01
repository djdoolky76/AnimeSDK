#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define EBEEFNHJIGG_DJNFCGMABAM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2150F4D0)
#define EBEEFNHJIGG_DJNFCGMABAM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x2150F500)
#define EBEEFNHJIGG_DJNFCGMABAM_INVOKE_OFFSET UNITYSDK_OFFSET(0x2150F230)
#define EBEEFNHJIGG_DJNFCGMABAM__CTOR_OFFSET UNITYSDK_OFFSET(0x2150F4C0)

inline static constexpr unsigned int EBEEFNHJIGG_DJNFCGMABAM_TypeDefinitionIndex = 29226;

class EBEEFNHJIGG_DJNFCGMABAM : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EBEEFNHJIGG_DJNFCGMABAM__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBEEFNHJIGG_DJNFCGMABAM_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EBEEFNHJIGG_DJNFCGMABAM_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EBEEFNHJIGG_DJNFCGMABAM_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
