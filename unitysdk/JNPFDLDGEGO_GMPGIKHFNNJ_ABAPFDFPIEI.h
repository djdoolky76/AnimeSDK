#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1A0B8AE0)
#define JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1A0B8B10)
#define JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI_INVOKE_OFFSET UNITYSDK_OFFSET(0x1A0B85C0)
#define JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B85B0)

inline static constexpr unsigned int JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI_TypeDefinitionIndex = 56036;

class JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Object* KCIGIICHNAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI_INVOKE_OFFSET))(this, KCIGIICHNAJ);
	}

	::System::IAsyncResult* BeginInvoke(::System::Object* KCIGIICHNAJ, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI_BEGININVOKE_OFFSET))(this, KCIGIICHNAJ, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + JNPFDLDGEGO_GMPGIKHFNNJ_ABAPFDFPIEI_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
