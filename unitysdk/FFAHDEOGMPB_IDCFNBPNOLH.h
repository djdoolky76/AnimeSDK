#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class OGINGNBBIHJ;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define FFAHDEOGMPB_IDCFNBPNOLH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x16CA7810)
#define FFAHDEOGMPB_IDCFNBPNOLH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x16CA78C0)
#define FFAHDEOGMPB_IDCFNBPNOLH_INVOKE_OFFSET UNITYSDK_OFFSET(0x16CA71C0)
#define FFAHDEOGMPB_IDCFNBPNOLH__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA71B0)

inline static constexpr unsigned int FFAHDEOGMPB_IDCFNBPNOLH_TypeDefinitionIndex = 94038;

class FFAHDEOGMPB_IDCFNBPNOLH : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_IDCFNBPNOLH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::OGINGNBBIHJ* MDGNKOIMIDJ, ::System::String* BLOCMAPODKD, ::System::String* OBNIEHHJDBI, ::System::Boolean JPINBAHEKFN)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_IDCFNBPNOLH_INVOKE_OFFSET))(this, MDGNKOIMIDJ, BLOCMAPODKD, OBNIEHHJDBI, JPINBAHEKFN);
	}

	::System::IAsyncResult* BeginInvoke(::OGINGNBBIHJ* MDGNKOIMIDJ, ::System::String* BLOCMAPODKD, ::System::String* OBNIEHHJDBI, ::System::Boolean JPINBAHEKFN, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::OGINGNBBIHJ*, ::System::String*, ::System::String*, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_IDCFNBPNOLH_BEGININVOKE_OFFSET))(this, MDGNKOIMIDJ, BLOCMAPODKD, OBNIEHHJDBI, JPINBAHEKFN, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FFAHDEOGMPB_IDCFNBPNOLH_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
