#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KPEAKFDNLKG.h"

class CBHKFKMKECM;
class OINGDKNDCFK;

#define PILANBLBINI_DLKCFPFGJIP_OFFSET UNITYSDK_OFFSET(0x14A8FB30)
#define PILANBLBINI_KGPJDIHKHBJ_OFFSET UNITYSDK_OFFSET(0x14A8FA00)
#define PILANBLBINI_LBBLJIHPHKD_OFFSET UNITYSDK_OFFSET(0x14A8F8E0)

inline static constexpr unsigned int PILANBLBINI_TypeDefinitionIndex = 52536;

class PILANBLBINI : public ::System::Object
{
public:
	static ::OINGDKNDCFK** StaticGet_FCIOFEGIACJ()
	{
		return (::OINGDKNDCFK**)Il2CppClass::FromTypeDefinitionIndex(PILANBLBINI_TypeDefinitionIndex)->GetStaticField(0x52AC0);
	}

	static ::CBHKFKMKECM* LBBLJIHPHKD(::System::Int32 FGLFIIKEACE)
	{
		return ((::CBHKFKMKECM*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PILANBLBINI_LBBLJIHPHKD_OFFSET))(FGLFIIKEACE);
	}

	static ::System::Void DLKCFPFGJIP(::OINGDKNDCFK* KEKJIKHLDLO)
	{
		return ((::System::Void(*)(::OINGDKNDCFK*))((::PBYTE)hIl2Cpp + PILANBLBINI_DLKCFPFGJIP_OFFSET))(KEKJIKHLDLO);
	}

	static ::KPEAKFDNLKG KGPJDIHKHBJ(::System::Int32 FGLFIIKEACE)
	{
		return ((::KPEAKFDNLKG(*)(::System::Int32))((::PBYTE)hIl2Cpp + PILANBLBINI_KGPJDIHKHBJ_OFFSET))(FGLFIIKEACE);
	}
};
