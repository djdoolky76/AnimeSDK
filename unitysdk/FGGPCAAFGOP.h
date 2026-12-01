#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FGGPCAAFGOP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15CC8F80)
#define FGGPCAAFGOP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15CC8FB0)
#define FGGPCAAFGOP_INVOKE_OFFSET UNITYSDK_OFFSET(0x15CC8CF0)
#define FGGPCAAFGOP__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC8CE0)

inline static constexpr unsigned int FGGPCAAFGOP_TypeDefinitionIndex = 39323;

class FGGPCAAFGOP : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FGGPCAAFGOP__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGPCAAFGOP_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FGGPCAAFGOP_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FGGPCAAFGOP_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
