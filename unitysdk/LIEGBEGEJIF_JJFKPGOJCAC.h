#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class LKLIMEKJOBP;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LIEGBEGEJIF_JJFKPGOJCAC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15F09820)
#define LIEGBEGEJIF_JJFKPGOJCAC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15F09850)
#define LIEGBEGEJIF_JJFKPGOJCAC_INVOKE_OFFSET UNITYSDK_OFFSET(0x15F09580)
#define LIEGBEGEJIF_JJFKPGOJCAC__CTOR_OFFSET UNITYSDK_OFFSET(0x15F09570)

inline static constexpr unsigned int LIEGBEGEJIF_JJFKPGOJCAC_TypeDefinitionIndex = 76529;

class LIEGBEGEJIF_JJFKPGOJCAC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_JJFKPGOJCAC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::LKLIMEKJOBP* Invoke()
	{
		return ((::LKLIMEKJOBP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_JJFKPGOJCAC_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_JJFKPGOJCAC_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::LKLIMEKJOBP* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::LKLIMEKJOBP*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LIEGBEGEJIF_JJFKPGOJCAC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
