#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class OBLLBHHGEGD;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DBHIDLDDJLC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1325C700)
#define DBHIDLDDJLC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1325C780)
#define DBHIDLDDJLC_INVOKE_OFFSET UNITYSDK_OFFSET(0x1325C130)
#define DBHIDLDDJLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1325C120)

inline static constexpr unsigned int DBHIDLDDJLC_TypeDefinitionIndex = 76440;

class DBHIDLDDJLC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DBHIDLDDJLC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::OBLLBHHGEGD* EKLCPBPJLEO, ::System::Single DLJDCJGOHIA)
	{
		return ((::System::Void(*)(::PVOID, ::OBLLBHHGEGD*, ::System::Single))((::PBYTE)hIl2Cpp + DBHIDLDDJLC_INVOKE_OFFSET))(this, EKLCPBPJLEO, DLJDCJGOHIA);
	}

	::System::IAsyncResult* BeginInvoke(::OBLLBHHGEGD* EKLCPBPJLEO, ::System::Single DLJDCJGOHIA, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::OBLLBHHGEGD*, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DBHIDLDDJLC_BEGININVOKE_OFFSET))(this, EKLCPBPJLEO, DLJDCJGOHIA, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DBHIDLDDJLC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
