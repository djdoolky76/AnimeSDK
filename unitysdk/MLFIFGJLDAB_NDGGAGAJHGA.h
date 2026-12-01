#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class FJHAKFIIBII;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MLFIFGJLDAB_NDGGAGAJHGA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15D6F490)
#define MLFIFGJLDAB_NDGGAGAJHGA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15D6F4C0)
#define MLFIFGJLDAB_NDGGAGAJHGA_INVOKE_OFFSET UNITYSDK_OFFSET(0x15D6EF70)
#define MLFIFGJLDAB_NDGGAGAJHGA__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6EF60)

inline static constexpr unsigned int MLFIFGJLDAB_NDGGAGAJHGA_TypeDefinitionIndex = 56593;

class MLFIFGJLDAB_NDGGAGAJHGA : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MLFIFGJLDAB_NDGGAGAJHGA__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::FJHAKFIIBII* POJHDJOAPPB)
	{
		return ((::System::Void(*)(::PVOID, ::FJHAKFIIBII*))((::PBYTE)hIl2Cpp + MLFIFGJLDAB_NDGGAGAJHGA_INVOKE_OFFSET))(this, POJHDJOAPPB);
	}

	::System::IAsyncResult* BeginInvoke(::FJHAKFIIBII* POJHDJOAPPB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::FJHAKFIIBII*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MLFIFGJLDAB_NDGGAGAJHGA_BEGININVOKE_OFFSET))(this, POJHDJOAPPB, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MLFIFGJLDAB_NDGGAGAJHGA_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
