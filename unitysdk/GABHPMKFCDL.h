#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBJILJFILAI;
class MMHPAPDELOA;

#define GABHPMKFCDL_ECICDGLMIBL_OFFSET UNITYSDK_OFFSET(0x12D735C0)
#define GABHPMKFCDL_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x12D73620)
#define GABHPMKFCDL_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x12D73690)
#define GABHPMKFCDL_OPOJEMEBHAK_OFFSET UNITYSDK_OFFSET(0x12D73490)
#define GABHPMKFCDL__CTOR_OFFSET UNITYSDK_OFFSET(0x12D73610)

inline static constexpr unsigned int GABHPMKFCDL_TypeDefinitionIndex = 71095;

class GABHPMKFCDL : public ::System::Object
{
public:
	static ::GABHPMKFCDL** StaticGet_HHFPBLEODDO()
	{
		return (::GABHPMKFCDL**)Il2CppClass::FromTypeDefinitionIndex(GABHPMKFCDL_TypeDefinitionIndex)->GetStaticField(0x46630);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GABHPMKFCDL__CTOR_OFFSET))(this);
	}

	::System::Boolean OPOJEMEBHAK(::GBJILJFILAI* AANMBHABFFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*))((::PBYTE)hIl2Cpp + GABHPMKFCDL_OPOJEMEBHAK_OFFSET))(this, AANMBHABFFE);
	}

	::System::Boolean ECICDGLMIBL(::GBJILJFILAI* AANMBHABFFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*))((::PBYTE)hIl2Cpp + GABHPMKFCDL_ECICDGLMIBL_OFFSET))(this, AANMBHABFFE);
	}

	static ::System::Void FCMCFAJKCED()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GABHPMKFCDL_FCMCFAJKCED_OFFSET))();
	}

	static ::MMHPAPDELOA* IPICJNKPKLE()
	{
		return ((::MMHPAPDELOA*(*)())((::PBYTE)hIl2Cpp + GABHPMKFCDL_IPICJNKPKLE_OFFSET))();
	}
};
