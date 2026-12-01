#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJJFHGHKJAH.h"
#include "unitysdk/System/Object.h"

class EILHCMEKMJE;
class EOPCCEGKCKC;

#define FMGPGBIJOHO_GGEDBOLMEKB_OFFSET UNITYSDK_OFFSET(0x1FC7D7B0)
#define FMGPGBIJOHO_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1FC7D3F0)
#define FMGPGBIJOHO_NMLJJDNHJDE_OFFSET UNITYSDK_OFFSET(0x1FC72780)
#define FMGPGBIJOHO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC7D380)

inline static constexpr unsigned int FMGPGBIJOHO_TypeDefinitionIndex = 34966;

class FMGPGBIJOHO : public ::System::Object
{
public:
	static ::Il2CppArray<::EILHCMEKMJE*>** StaticGet_MOOIPIIECLO()
	{
		return (::Il2CppArray<::EILHCMEKMJE*>**)Il2CppClass::FromTypeDefinitionIndex(FMGPGBIJOHO_TypeDefinitionIndex)->GetStaticField(0x2B460);
	}
	static ::Il2CppArray<::EOPCCEGKCKC*>** StaticGet_KPCBOJHOJLG()
	{
		return (::Il2CppArray<::EOPCCEGKCKC*>**)Il2CppClass::FromTypeDefinitionIndex(FMGPGBIJOHO_TypeDefinitionIndex)->GetStaticField(0x2B468);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMGPGBIJOHO__CCTOR_OFFSET))();
	}

	static ::EOPCCEGKCKC* NMLJJDNHJDE(::GJJFHGHKJAH FMFNCMCILOL)
	{
		return ((::EOPCCEGKCKC*(*)(::GJJFHGHKJAH))((::PBYTE)hIl2Cpp + FMGPGBIJOHO_NMLJJDNHJDE_OFFSET))(FMFNCMCILOL);
	}

	static ::EOPCCEGKCKC* GGEDBOLMEKB(::GJJFHGHKJAH FMFNCMCILOL)
	{
		return ((::EOPCCEGKCKC*(*)(::GJJFHGHKJAH))((::PBYTE)hIl2Cpp + FMGPGBIJOHO_GGEDBOLMEKB_OFFSET))(FMFNCMCILOL);
	}

	static ::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMGPGBIJOHO_ILENMDENOMI_OFFSET))();
	}
};
