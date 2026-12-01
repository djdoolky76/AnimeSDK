#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class BNKNMIMMOGK;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define EOGBDEHNLNK_NIMLPPGCJBB_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x16130530)
#define EOGBDEHNLNK_NIMLPPGCJBB_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x16130560)
#define EOGBDEHNLNK_NIMLPPGCJBB_INVOKE_OFFSET UNITYSDK_OFFSET(0x16130240)
#define EOGBDEHNLNK_NIMLPPGCJBB__CTOR_OFFSET UNITYSDK_OFFSET(0x16130230)

inline static constexpr unsigned int EOGBDEHNLNK_NIMLPPGCJBB_TypeDefinitionIndex = 61359;

class EOGBDEHNLNK_NIMLPPGCJBB : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + EOGBDEHNLNK_NIMLPPGCJBB__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::BNKNMIMMOGK*& FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::BNKNMIMMOGK*&))((::PBYTE)hIl2Cpp + EOGBDEHNLNK_NIMLPPGCJBB_INVOKE_OFFSET))(this, FANKJIKKAJJ);
	}

	::System::IAsyncResult* BeginInvoke(::BNKNMIMMOGK*& FANKJIKKAJJ, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::BNKNMIMMOGK*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + EOGBDEHNLNK_NIMLPPGCJBB_BEGININVOKE_OFFSET))(this, FANKJIKKAJJ, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::BNKNMIMMOGK*& FANKJIKKAJJ, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::BNKNMIMMOGK*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + EOGBDEHNLNK_NIMLPPGCJBB_ENDINVOKE_OFFSET))(this, FANKJIKKAJJ, FEJGHKDKIIL);
	}
};
