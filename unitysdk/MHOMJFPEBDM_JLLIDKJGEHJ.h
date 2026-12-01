#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class HJHDHIOGGAI;
class OOLAMPDHLNC;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MHOMJFPEBDM_JLLIDKJGEHJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x16329620)
#define MHOMJFPEBDM_JLLIDKJGEHJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x163296B0)
#define MHOMJFPEBDM_JLLIDKJGEHJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x16329010)
#define MHOMJFPEBDM_JLLIDKJGEHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16329000)

inline static constexpr unsigned int MHOMJFPEBDM_JLLIDKJGEHJ_TypeDefinitionIndex = 82962;

class MHOMJFPEBDM_JLLIDKJGEHJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MHOMJFPEBDM_JLLIDKJGEHJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::OOLAMPDHLNC* HJONGEBNAHE, ::System::Single JIFKLPMPILA, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::System::Single, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHOMJFPEBDM_JLLIDKJGEHJ_INVOKE_OFFSET))(this, HJONGEBNAHE, JIFKLPMPILA, CKIBKCOOHPF);
	}

	::System::IAsyncResult* BeginInvoke(::OOLAMPDHLNC* HJONGEBNAHE, ::System::Single JIFKLPMPILA, ::HJHDHIOGGAI* CKIBKCOOHPF, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::OOLAMPDHLNC*, ::System::Single, ::HJHDHIOGGAI*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MHOMJFPEBDM_JLLIDKJGEHJ_BEGININVOKE_OFFSET))(this, HJONGEBNAHE, JIFKLPMPILA, CKIBKCOOHPF, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MHOMJFPEBDM_JLLIDKJGEHJ_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
