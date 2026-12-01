#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define FGAGHIJJNJI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x17343690)
#define FGAGHIJJNJI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x173436C0)
#define FGAGHIJJNJI_INVOKE_OFFSET UNITYSDK_OFFSET(0x17343170)
#define FGAGHIJJNJI__CTOR_OFFSET UNITYSDK_OFFSET(0x17343160)

inline static constexpr unsigned int FGAGHIJJNJI_TypeDefinitionIndex = 65584;

class FGAGHIJJNJI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FGAGHIJJNJI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::String* IONDIBFGOLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FGAGHIJJNJI_INVOKE_OFFSET))(this, IONDIBFGOLC);
	}

	::System::IAsyncResult* BeginInvoke(::System::String* IONDIBFGOLC, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FGAGHIJJNJI_BEGININVOKE_OFFSET))(this, IONDIBFGOLC, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FGAGHIJJNJI_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
