#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class APFBLEDFIOC;
class GBCCHDJADGP;
class IGMLNBHDNOH;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define IGMLNBHDNOH_HCOPFPNACFK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1167F4D0)
#define IGMLNBHDNOH_HCOPFPNACFK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1167F570)
#define IGMLNBHDNOH_HCOPFPNACFK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1167EEB0)
#define IGMLNBHDNOH_HCOPFPNACFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1167EEA0)

inline static constexpr unsigned int IGMLNBHDNOH_HCOPFPNACFK_TypeDefinitionIndex = 39815;

class IGMLNBHDNOH_HCOPFPNACFK : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IGMLNBHDNOH_HCOPFPNACFK__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::GBCCHDJADGP* ACNPGGLIHGP, ::APFBLEDFIOC* IPLFPALKGGO, ::IGMLNBHDNOH* EEGJLNBJNBI, ::System::Single POHHMNEAFMD)
	{
		return ((::System::Void(*)(::PVOID, ::GBCCHDJADGP*, ::APFBLEDFIOC*, ::IGMLNBHDNOH*, ::System::Single))((::PBYTE)hIl2Cpp + IGMLNBHDNOH_HCOPFPNACFK_INVOKE_OFFSET))(this, ACNPGGLIHGP, IPLFPALKGGO, EEGJLNBJNBI, POHHMNEAFMD);
	}

	::System::IAsyncResult* BeginInvoke(::GBCCHDJADGP* ACNPGGLIHGP, ::APFBLEDFIOC* IPLFPALKGGO, ::IGMLNBHDNOH* EEGJLNBJNBI, ::System::Single POHHMNEAFMD, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::GBCCHDJADGP*, ::APFBLEDFIOC*, ::IGMLNBHDNOH*, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IGMLNBHDNOH_HCOPFPNACFK_BEGININVOKE_OFFSET))(this, ACNPGGLIHGP, IPLFPALKGGO, EEGJLNBJNBI, POHHMNEAFMD, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IGMLNBHDNOH_HCOPFPNACFK_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
