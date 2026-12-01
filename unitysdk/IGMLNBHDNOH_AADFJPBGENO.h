#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class APFBLEDFIOC;
class GBCCHDJADGP;
class IGMLNBHDNOH;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define IGMLNBHDNOH_AADFJPBGENO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18A330F0)
#define IGMLNBHDNOH_AADFJPBGENO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18A33190)
#define IGMLNBHDNOH_AADFJPBGENO_INVOKE_OFFSET UNITYSDK_OFFSET(0x18A32AA0)
#define IGMLNBHDNOH_AADFJPBGENO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A32A90)

inline static constexpr unsigned int IGMLNBHDNOH_AADFJPBGENO_TypeDefinitionIndex = 39816;

class IGMLNBHDNOH_AADFJPBGENO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IGMLNBHDNOH_AADFJPBGENO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::GBCCHDJADGP* ACNPGGLIHGP, ::APFBLEDFIOC* IPLFPALKGGO, ::IGMLNBHDNOH* EEGJLNBJNBI, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::GBCCHDJADGP*, ::APFBLEDFIOC*, ::IGMLNBHDNOH*, ::System::Int32))((::PBYTE)hIl2Cpp + IGMLNBHDNOH_AADFJPBGENO_INVOKE_OFFSET))(this, ACNPGGLIHGP, IPLFPALKGGO, EEGJLNBJNBI, GFFMHPMPOKP);
	}

	::System::IAsyncResult* BeginInvoke(::GBCCHDJADGP* ACNPGGLIHGP, ::APFBLEDFIOC* IPLFPALKGGO, ::IGMLNBHDNOH* EEGJLNBJNBI, ::System::Int32 GFFMHPMPOKP, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::GBCCHDJADGP*, ::APFBLEDFIOC*, ::IGMLNBHDNOH*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IGMLNBHDNOH_AADFJPBGENO_BEGININVOKE_OFFSET))(this, ACNPGGLIHGP, IPLFPALKGGO, EEGJLNBJNBI, GFFMHPMPOKP, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IGMLNBHDNOH_AADFJPBGENO_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
