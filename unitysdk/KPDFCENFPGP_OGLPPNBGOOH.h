#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/KLOFFGGCKBH.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define KPDFCENFPGP_OGLPPNBGOOH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1595CDD0)
#define KPDFCENFPGP_OGLPPNBGOOH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1595CE40)
#define KPDFCENFPGP_OGLPPNBGOOH_INVOKE_OFFSET UNITYSDK_OFFSET(0x1595C9B0)
#define KPDFCENFPGP_OGLPPNBGOOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1595C9A0)

inline static constexpr unsigned int KPDFCENFPGP_OGLPPNBGOOH_TypeDefinitionIndex = 52283;

class KPDFCENFPGP_OGLPPNBGOOH : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + KPDFCENFPGP_OGLPPNBGOOH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::KLOFFGGCKBH DFEPLAOKKKJ)
	{
		return ((::System::Void(*)(::PVOID, ::KLOFFGGCKBH))((::PBYTE)hIl2Cpp + KPDFCENFPGP_OGLPPNBGOOH_INVOKE_OFFSET))(this, DFEPLAOKKKJ);
	}

	::System::IAsyncResult* BeginInvoke(::KLOFFGGCKBH DFEPLAOKKKJ, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::KLOFFGGCKBH, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + KPDFCENFPGP_OGLPPNBGOOH_BEGININVOKE_OFFSET))(this, DFEPLAOKKKJ, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + KPDFCENFPGP_OGLPPNBGOOH_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
