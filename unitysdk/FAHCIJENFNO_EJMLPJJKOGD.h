#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ONGCFOKJDGN.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FAHCIJENFNO_EJMLPJJKOGD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x17D0C0D0)
#define FAHCIJENFNO_EJMLPJJKOGD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x17D0C140)
#define FAHCIJENFNO_EJMLPJJKOGD_INVOKE_OFFSET UNITYSDK_OFFSET(0x17D0B5E0)
#define FAHCIJENFNO_EJMLPJJKOGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17D0B5D0)

inline static constexpr unsigned int FAHCIJENFNO_EJMLPJJKOGD_TypeDefinitionIndex = 40537;

class FAHCIJENFNO_EJMLPJJKOGD : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FAHCIJENFNO_EJMLPJJKOGD__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::ONGCFOKJDGN& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONGCFOKJDGN&))((::PBYTE)hIl2Cpp + FAHCIJENFNO_EJMLPJJKOGD_INVOKE_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::IAsyncResult* BeginInvoke(::ONGCFOKJDGN& PHHDCIKMJBO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::ONGCFOKJDGN&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FAHCIJENFNO_EJMLPJJKOGD_BEGININVOKE_OFFSET))(this, PHHDCIKMJBO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::ONGCFOKJDGN& PHHDCIKMJBO, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONGCFOKJDGN&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FAHCIJENFNO_EJMLPJJKOGD_ENDINVOKE_OFFSET))(this, PHHDCIKMJBO, FEJGHKDKIIL);
	}
};
