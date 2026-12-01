#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define IMEKFPDGMKP_CLJEAEAKNGP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1C8F6300)
#define IMEKFPDGMKP_CLJEAEAKNGP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1C8F6370)
#define IMEKFPDGMKP_CLJEAEAKNGP_INVOKE_OFFSET UNITYSDK_OFFSET(0x1C8F6000)
#define IMEKFPDGMKP_CLJEAEAKNGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C8F5FF0)

inline static constexpr unsigned int IMEKFPDGMKP_CLJEAEAKNGP_TypeDefinitionIndex = 95988;

class IMEKFPDGMKP_CLJEAEAKNGP : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_CLJEAEAKNGP__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::String* Invoke(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_CLJEAEAKNGP_INVOKE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 BIOCAHKFBAA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_CLJEAEAKNGP_BEGININVOKE_OFFSET))(this, BIOCAHKFBAA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::String* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_CLJEAEAKNGP_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
