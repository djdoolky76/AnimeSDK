#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMNOPPLIMLM.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define LOLPMJNIIJL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1563BD80)
#define LOLPMJNIIJL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1563BE50)
#define LOLPMJNIIJL_INVOKE_OFFSET UNITYSDK_OFFSET(0x1563B730)
#define LOLPMJNIIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1563B720)

inline static constexpr unsigned int LOLPMJNIIJL_TypeDefinitionIndex = 78083;

class LOLPMJNIIJL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LOLPMJNIIJL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::String* IONDIBFGOLC, ::System::Single FANINNIJFKC, ::MMNOPPLIMLM CCGDFIILEJM, ::System::Boolean GPDDIPPGAAH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::MMNOPPLIMLM, ::System::Boolean))((::PBYTE)hIl2Cpp + LOLPMJNIIJL_INVOKE_OFFSET))(this, IONDIBFGOLC, FANINNIJFKC, CCGDFIILEJM, GPDDIPPGAAH);
	}

	::System::IAsyncResult* BeginInvoke(::System::String* IONDIBFGOLC, ::System::Single FANINNIJFKC, ::MMNOPPLIMLM CCGDFIILEJM, ::System::Boolean GPDDIPPGAAH, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Single, ::MMNOPPLIMLM, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LOLPMJNIIJL_BEGININVOKE_OFFSET))(this, IONDIBFGOLC, FANINNIJFKC, CCGDFIILEJM, GPDDIPPGAAH, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LOLPMJNIIJL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
