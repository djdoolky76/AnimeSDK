#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class GIPAPJFJFBP;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define KIEEGJDNOIK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x210DBEE0)
#define KIEEGJDNOIK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x210DBF10)
#define KIEEGJDNOIK_INVOKE_OFFSET UNITYSDK_OFFSET(0x210DB9C0)
#define KIEEGJDNOIK__CTOR_OFFSET UNITYSDK_OFFSET(0x210DB9B0)

inline static constexpr unsigned int KIEEGJDNOIK_TypeDefinitionIndex = 29608;

class KIEEGJDNOIK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + KIEEGJDNOIK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::GIPAPJFJFBP* JOJMGJDHHMP)
	{
		return ((::System::Void(*)(::PVOID, ::GIPAPJFJFBP*))((::PBYTE)hIl2Cpp + KIEEGJDNOIK_INVOKE_OFFSET))(this, JOJMGJDHHMP);
	}

	::System::IAsyncResult* BeginInvoke(::GIPAPJFJFBP* JOJMGJDHHMP, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::GIPAPJFJFBP*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + KIEEGJDNOIK_BEGININVOKE_OFFSET))(this, JOJMGJDHHMP, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + KIEEGJDNOIK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
