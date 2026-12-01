#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class HKIIECIFPFD;
class OBLLBHHGEGD;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HHFPADILHOP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x19CD3340)
#define HHFPADILHOP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x19CD3380)
#define HHFPADILHOP_INVOKE_OFFSET UNITYSDK_OFFSET(0x19CD2DA0)
#define HHFPADILHOP__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD2D90)

inline static constexpr unsigned int HHFPADILHOP_TypeDefinitionIndex = 84092;

class HHFPADILHOP : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HHFPADILHOP__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::HKIIECIFPFD* CDLFPGKDLHK, ::OBLLBHHGEGD* EKLCPBPJLEO)
	{
		return ((::System::Void(*)(::PVOID, ::HKIIECIFPFD*, ::OBLLBHHGEGD*))((::PBYTE)hIl2Cpp + HHFPADILHOP_INVOKE_OFFSET))(this, CDLFPGKDLHK, EKLCPBPJLEO);
	}

	::System::IAsyncResult* BeginInvoke(::HKIIECIFPFD* CDLFPGKDLHK, ::OBLLBHHGEGD* EKLCPBPJLEO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::HKIIECIFPFD*, ::OBLLBHHGEGD*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HHFPADILHOP_BEGININVOKE_OFFSET))(this, CDLFPGKDLHK, EKLCPBPJLEO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HHFPADILHOP_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
