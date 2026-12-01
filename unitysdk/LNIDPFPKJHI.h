#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/EGPLKBLJJGL.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LNIDPFPKJHI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x12E6DA70)
#define LNIDPFPKJHI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x12E6DAE0)
#define LNIDPFPKJHI_INVOKE_OFFSET UNITYSDK_OFFSET(0x12E6D780)
#define LNIDPFPKJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x12E6D770)

inline static constexpr unsigned int LNIDPFPKJHI_TypeDefinitionIndex = 67150;

class LNIDPFPKJHI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LNIDPFPKJHI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::EGPLKBLJJGL& CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::EGPLKBLJJGL&))((::PBYTE)hIl2Cpp + LNIDPFPKJHI_INVOKE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::IAsyncResult* BeginInvoke(::EGPLKBLJJGL& CEJDBPLDPBK, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::EGPLKBLJJGL&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LNIDPFPKJHI_BEGININVOKE_OFFSET))(this, CEJDBPLDPBK, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::EGPLKBLJJGL& CEJDBPLDPBK, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::EGPLKBLJJGL&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LNIDPFPKJHI_ENDINVOKE_OFFSET))(this, CEJDBPLDPBK, FEJGHKDKIIL);
	}
};
