#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BADEBDPMLEI.h"
#include "unitysdk/System/Object.h"

class JECEEFDNKAD;
class NNCJFJMGBAN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GFEMILKMCPM_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x17C83F00)
#define GFEMILKMCPM_EADBFJMKLFN_OFFSET UNITYSDK_OFFSET(0x17C84000)
#define GFEMILKMCPM_GLHPMFABNDF_OFFSET UNITYSDK_OFFSET(0x17C84130)
#define GFEMILKMCPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C83E50)

inline static constexpr unsigned int GFEMILKMCPM_TypeDefinitionIndex = 80961;

class GFEMILKMCPM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::NNCJFJMGBAN*>** StaticGet_IGHMCIGFJLL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::NNCJFJMGBAN*>**)Il2CppClass::FromTypeDefinitionIndex(GFEMILKMCPM_TypeDefinitionIndex)->GetStaticField(0x558B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFEMILKMCPM__CCTOR_OFFSET))();
	}

	static ::System::Void CBKLCIHLEOA(::BADEBDPMLEI JICBBPPJLIK, ::NNCJFJMGBAN* ABCCDLGACHO)
	{
		return ((::System::Void(*)(::BADEBDPMLEI, ::NNCJFJMGBAN*))((::PBYTE)hIl2Cpp + GFEMILKMCPM_CBKLCIHLEOA_OFFSET))(JICBBPPJLIK, ABCCDLGACHO);
	}

	static ::NNCJFJMGBAN* EADBFJMKLFN(::System::Int32 JICBBPPJLIK)
	{
		return ((::NNCJFJMGBAN*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GFEMILKMCPM_EADBFJMKLFN_OFFSET))(JICBBPPJLIK);
	}

	static ::System::Boolean GLHPMFABNDF(::JECEEFDNKAD* HFEKEOAHPJP)
	{
		return ((::System::Boolean(*)(::JECEEFDNKAD*))((::PBYTE)hIl2Cpp + GFEMILKMCPM_GLHPMFABNDF_OFFSET))(HFEKEOAHPJP);
	}
};
