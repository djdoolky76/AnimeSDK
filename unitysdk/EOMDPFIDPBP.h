#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/KCELBOLAGCN.h"

class MMKPFHFJHAG;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define EOMDPFIDPBP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1712F340)
#define EOMDPFIDPBP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1712F3B0)
#define EOMDPFIDPBP_INVOKE_OFFSET UNITYSDK_OFFSET(0x1712EE60)
#define EOMDPFIDPBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1712EE50)

inline static constexpr unsigned int EOMDPFIDPBP_TypeDefinitionIndex = 68032;

class EOMDPFIDPBP : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EOMDPFIDPBP__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::MMKPFHFJHAG* Invoke(::KCELBOLAGCN JFOCNGJBBPF)
	{
		return ((::MMKPFHFJHAG*(*)(::PVOID, ::KCELBOLAGCN))((::PBYTE)hIl2Cpp + EOMDPFIDPBP_INVOKE_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::IAsyncResult* BeginInvoke(::KCELBOLAGCN JFOCNGJBBPF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::KCELBOLAGCN, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EOMDPFIDPBP_BEGININVOKE_OFFSET))(this, JFOCNGJBBPF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::MMKPFHFJHAG* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::MMKPFHFJHAG*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EOMDPFIDPBP_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
