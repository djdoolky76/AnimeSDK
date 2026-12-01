#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EKFNEFAIFDI;
class GIPBMOJHEBM;
class IAKGNKGDJOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LDKOJGFPPAK_FCDOFOHJIHK_OFFSET UNITYSDK_OFFSET(0x15EFB180)
#define LDKOJGFPPAK_HCPLNOOFPCH_OFFSET UNITYSDK_OFFSET(0x15EFB270)
#define LDKOJGFPPAK_HIOPGIHCGEL_OFFSET UNITYSDK_OFFSET(0x15EFB370)
#define LDKOJGFPPAK_MAHJAMCNGHN_OFFSET UNITYSDK_OFFSET(0x15EFB1B0)
#define LDKOJGFPPAK_MMAKIOMPDMM_OFFSET UNITYSDK_OFFSET(0x15EFB4D0)
#define LDKOJGFPPAK__CTOR_OFFSET UNITYSDK_OFFSET(0x15EFB170)

inline static constexpr unsigned int LDKOJGFPPAK_TypeDefinitionIndex = 70491;

class LDKOJGFPPAK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKOJGFPPAK__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::IAKGNKGDJOC*>* FCDOFOHJIHK()
	{
		return ((::System::Collections::Generic::List_1<::IAKGNKGDJOC*>*(*)())((::PBYTE)hIl2Cpp + LDKOJGFPPAK_FCDOFOHJIHK_OFFSET))();
	}

	static ::System::Boolean HCPLNOOFPCH(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + LDKOJGFPPAK_HCPLNOOFPCH_OFFSET))(KIIBMJHNODP);
	}

	static ::System::String* HIOPGIHCGEL(::IAKGNKGDJOC* MFHIEHEPABP)
	{
		return ((::System::String*(*)(::IAKGNKGDJOC*))((::PBYTE)hIl2Cpp + LDKOJGFPPAK_HIOPGIHCGEL_OFFSET))(MFHIEHEPABP);
	}

	static ::EKFNEFAIFDI* MAHJAMCNGHN()
	{
		return ((::EKFNEFAIFDI*(*)())((::PBYTE)hIl2Cpp + LDKOJGFPPAK_MAHJAMCNGHN_OFFSET))();
	}

	static ::GIPBMOJHEBM* MMAKIOMPDMM()
	{
		return ((::GIPBMOJHEBM*(*)())((::PBYTE)hIl2Cpp + LDKOJGFPPAK_MMAKIOMPDMM_OFFSET))();
	}
};
