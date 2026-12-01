#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Guid.h"

class JDBEFDEONGM;
class LIHAIICLHDN;
namespace System { class String; }

#define FIDLDPKJOPC_CDOIEANICGF_OFFSET UNITYSDK_OFFSET(0x16729250)
#define FIDLDPKJOPC_DPEGFOIGKIL_OFFSET UNITYSDK_OFFSET(0x16728F90)
#define FIDLDPKJOPC_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x16728B40)
#define FIDLDPKJOPC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x167291C0)
#define FIDLDPKJOPC_NLMJIDCJABK_OFFSET UNITYSDK_OFFSET(0x16728A80)

inline static constexpr unsigned int FIDLDPKJOPC_TypeDefinitionIndex = 56887;

class FIDLDPKJOPC : public ::System::Object
{
public:
	static ::JDBEFDEONGM** StaticGet_ADKEDFPKNAG()
	{
		return (::JDBEFDEONGM**)Il2CppClass::FromTypeDefinitionIndex(FIDLDPKJOPC_TypeDefinitionIndex)->GetStaticField(0x3DB50);
	}
	static ::LIHAIICLHDN** StaticGet_LJMNJCOGLIA()
	{
		return (::LIHAIICLHDN**)Il2CppClass::FromTypeDefinitionIndex(FIDLDPKJOPC_TypeDefinitionIndex)->GetStaticField(0x3DB58);
	}
	// static const ::System::Int32 IGCKBMKGAEC = 0x8; // 0x0

	static ::System::Void NLMJIDCJABK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIDLDPKJOPC_NLMJIDCJABK_OFFSET))();
	}

	static ::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIDLDPKJOPC_ILENMDENOMI_OFFSET))();
	}

	static ::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIDLDPKJOPC_LNGEAACMLEP_OFFSET))();
	}

	static ::System::String* DPEGFOIGKIL(::System::DateTime ANPHHAAOBMN, ::System::Guid KGEPBABKDLE)
	{
		return ((::System::String*(*)(::System::DateTime, ::System::Guid))((::PBYTE)hIl2Cpp + FIDLDPKJOPC_DPEGFOIGKIL_OFFSET))(ANPHHAAOBMN, KGEPBABKDLE);
	}

	static ::System::Void CDOIEANICGF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIDLDPKJOPC_CDOIEANICGF_OFFSET))();
	}
};
