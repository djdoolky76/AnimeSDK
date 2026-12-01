#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ICEFNJMEPIG.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HKIIECIFPFD_KPFCEAFMLMG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1305C550)
#define HKIIECIFPFD_KPFCEAFMLMG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1305C5C0)
#define HKIIECIFPFD_KPFCEAFMLMG_INVOKE_OFFSET UNITYSDK_OFFSET(0x1305C260)
#define HKIIECIFPFD_KPFCEAFMLMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1305C250)

inline static constexpr unsigned int HKIIECIFPFD_KPFCEAFMLMG_TypeDefinitionIndex = 82388;

class HKIIECIFPFD_KPFCEAFMLMG : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HKIIECIFPFD_KPFCEAFMLMG__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::ICEFNJMEPIG& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ICEFNJMEPIG&))((::PBYTE)hIl2Cpp + HKIIECIFPFD_KPFCEAFMLMG_INVOKE_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::IAsyncResult* BeginInvoke(::ICEFNJMEPIG& JFOCNGJBBPF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::ICEFNJMEPIG&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HKIIECIFPFD_KPFCEAFMLMG_BEGININVOKE_OFFSET))(this, JFOCNGJBBPF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::ICEFNJMEPIG& JFOCNGJBBPF, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::ICEFNJMEPIG&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HKIIECIFPFD_KPFCEAFMLMG_ENDINVOKE_OFFSET))(this, JFOCNGJBBPF, FEJGHKDKIIL);
	}
};
