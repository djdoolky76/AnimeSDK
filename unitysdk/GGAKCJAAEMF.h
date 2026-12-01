#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define GGAKCJAAEMF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x138BBB50)
#define GGAKCJAAEMF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x138BBBF0)
#define GGAKCJAAEMF_INVOKE_OFFSET UNITYSDK_OFFSET(0x138BB540)
#define GGAKCJAAEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x138BB530)

inline static constexpr unsigned int GGAKCJAAEMF_TypeDefinitionIndex = 92161;

class GGAKCJAAEMF : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GGAKCJAAEMF__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::String* IONDIBFGOLC, ::System::Single GCDCIIDKJFA, ::System::Single FANINNIJFKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GGAKCJAAEMF_INVOKE_OFFSET))(this, IONDIBFGOLC, GCDCIIDKJFA, FANINNIJFKC);
	}

	::System::IAsyncResult* BeginInvoke(::System::String* IONDIBFGOLC, ::System::Single GCDCIIDKJFA, ::System::Single FANINNIJFKC, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GGAKCJAAEMF_BEGININVOKE_OFFSET))(this, IONDIBFGOLC, GCDCIIDKJFA, FANINNIJFKC, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GGAKCJAAEMF_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
