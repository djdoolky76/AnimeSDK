#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class APFBLEDFIOC;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FFAHDEOGMPB_LECMLLCGEPJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1602C230)
#define FFAHDEOGMPB_LECMLLCGEPJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1602C2B0)
#define FFAHDEOGMPB_LECMLLCGEPJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x1602BCB0)
#define FFAHDEOGMPB_LECMLLCGEPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1602BCA0)

inline static constexpr unsigned int FFAHDEOGMPB_LECMLLCGEPJ_TypeDefinitionIndex = 94036;

class FFAHDEOGMPB_LECMLLCGEPJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_LECMLLCGEPJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::APFBLEDFIOC* KIDHPHCECPK, ::System::Int32 DPBMGMGEEKE)
	{
		return ((::System::Void(*)(::PVOID, ::APFBLEDFIOC*, ::System::Int32))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_LECMLLCGEPJ_INVOKE_OFFSET))(this, KIDHPHCECPK, DPBMGMGEEKE);
	}

	::System::IAsyncResult* BeginInvoke(::APFBLEDFIOC* KIDHPHCECPK, ::System::Int32 DPBMGMGEEKE, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::APFBLEDFIOC*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_LECMLLCGEPJ_BEGININVOKE_OFFSET))(this, KIDHPHCECPK, DPBMGMGEEKE, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_LECMLLCGEPJ_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
