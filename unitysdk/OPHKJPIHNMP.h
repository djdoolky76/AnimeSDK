#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class GKMDNEFCPIN;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define OPHKJPIHNMP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1C5D62D0)
#define OPHKJPIHNMP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1C5D6300)
#define OPHKJPIHNMP_INVOKE_OFFSET UNITYSDK_OFFSET(0x1C5D5DB0)
#define OPHKJPIHNMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5D5DA0)

inline static constexpr unsigned int OPHKJPIHNMP_TypeDefinitionIndex = 43296;

class OPHKJPIHNMP : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + OPHKJPIHNMP__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::GKMDNEFCPIN* KAJPDPGNGAP)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + OPHKJPIHNMP_INVOKE_OFFSET))(this, KAJPDPGNGAP);
	}

	::System::IAsyncResult* BeginInvoke(::GKMDNEFCPIN* KAJPDPGNGAP, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::GKMDNEFCPIN*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + OPHKJPIHNMP_BEGININVOKE_OFFSET))(this, KAJPDPGNGAP, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + OPHKJPIHNMP_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
