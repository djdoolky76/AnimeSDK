#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class APFBLEDFIOC;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FFAHDEOGMPB_LJMGGLFFAOO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x17752950)
#define FFAHDEOGMPB_LJMGGLFFAOO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x17752980)
#define FFAHDEOGMPB_LJMGGLFFAOO_INVOKE_OFFSET UNITYSDK_OFFSET(0x17752430)
#define FFAHDEOGMPB_LJMGGLFFAOO__CTOR_OFFSET UNITYSDK_OFFSET(0x17752420)

inline static constexpr unsigned int FFAHDEOGMPB_LJMGGLFFAOO_TypeDefinitionIndex = 94037;

class FFAHDEOGMPB_LJMGGLFFAOO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_LJMGGLFFAOO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::APFBLEDFIOC* KIDHPHCECPK)
	{
		return ((::System::Void(*)(::PVOID, ::APFBLEDFIOC*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_LJMGGLFFAOO_INVOKE_OFFSET))(this, KIDHPHCECPK);
	}

	::System::IAsyncResult* BeginInvoke(::APFBLEDFIOC* KIDHPHCECPK, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::APFBLEDFIOC*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_LJMGGLFFAOO_BEGININVOKE_OFFSET))(this, KIDHPHCECPK, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_LJMGGLFFAOO_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
