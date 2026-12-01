#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define HPJKMAGHPPF_KGBKDBFOBGH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18DDB810)
#define HPJKMAGHPPF_KGBKDBFOBGH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18DDB880)
#define HPJKMAGHPPF_KGBKDBFOBGH_INVOKE_OFFSET UNITYSDK_OFFSET(0x18DDB330)
#define HPJKMAGHPPF_KGBKDBFOBGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDB320)

inline static constexpr unsigned int HPJKMAGHPPF_KGBKDBFOBGH_TypeDefinitionIndex = 55588;

class HPJKMAGHPPF_KGBKDBFOBGH : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HPJKMAGHPPF_KGBKDBFOBGH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* Invoke(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + HPJKMAGHPPF_KGBKDBFOBGH_INVOKE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::IAsyncResult* BeginInvoke(::EFMNFHEMMBN AADBGMDGJPB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::EFMNFHEMMBN, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HPJKMAGHPPF_KGBKDBFOBGH_BEGININVOKE_OFFSET))(this, AADBGMDGJPB, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HPJKMAGHPPF_KGBKDBFOBGH_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
