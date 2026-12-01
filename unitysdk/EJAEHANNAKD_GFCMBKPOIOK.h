#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/EJAEHANNAKD.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define EJAEHANNAKD_GFCMBKPOIOK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1718B7B0)
#define EJAEHANNAKD_GFCMBKPOIOK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1718B820)
#define EJAEHANNAKD_GFCMBKPOIOK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1718B4C0)
#define EJAEHANNAKD_GFCMBKPOIOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1718B4B0)

inline static constexpr unsigned int EJAEHANNAKD_GFCMBKPOIOK_TypeDefinitionIndex = 40715;

class EJAEHANNAKD_GFCMBKPOIOK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EJAEHANNAKD_GFCMBKPOIOK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_GFCMBKPOIOK_INVOKE_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::IAsyncResult* BeginInvoke(::EJAEHANNAKD& PHHDCIKMJBO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::EJAEHANNAKD&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EJAEHANNAKD_GFCMBKPOIOK_BEGININVOKE_OFFSET))(this, PHHDCIKMJBO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::EJAEHANNAKD& PHHDCIKMJBO, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EJAEHANNAKD_GFCMBKPOIOK_ENDINVOKE_OFFSET))(this, PHHDCIKMJBO, FEJGHKDKIIL);
	}
};
