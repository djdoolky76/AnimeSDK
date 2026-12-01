#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1C3D1670)
#define JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1C3D16A0)
#define JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL_INVOKE_OFFSET UNITYSDK_OFFSET(0x1C3D13E0)
#define JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3D13D0)

inline static constexpr unsigned int JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL_TypeDefinitionIndex = 77747;

class JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_NCHNGLNLNGE_CJMFDGJIHNL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
