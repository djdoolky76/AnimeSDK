#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/COKGDOIMNOO.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/PAOIKDLLMGM.h"

class CNCEDJHGFGO;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CEEJNIOOJEJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18006DE0)
#define CEEJNIOOJEJ_DKNOKGFMAGF_OFFSET UNITYSDK_OFFSET(0x180071B0)
#define CEEJNIOOJEJ_EDJCKOBIEGG_OFFSET UNITYSDK_OFFSET(0x18006E70)
#define CEEJNIOOJEJ_FBDLAENADBP_OFFSET UNITYSDK_OFFSET(0x18006D70)
#define CEEJNIOOJEJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18006C60)
#define CEEJNIOOJEJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x180070F0)
#define CEEJNIOOJEJ_KLCPBDBJFCC_OFFSET UNITYSDK_OFFSET(0x180070E0)
#define CEEJNIOOJEJ_LPCJIBELHBI_OFFSET UNITYSDK_OFFSET(0x18007190)
#define CEEJNIOOJEJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18006B90)
#define CEEJNIOOJEJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18006CB0)
#define CEEJNIOOJEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18006D30)

inline static constexpr unsigned int CEEJNIOOJEJ_TypeDefinitionIndex = 69030;

class CEEJNIOOJEJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Single FMBOJNMKFMF; // 0x0
	// static const ::System::Single KFICLHLGGGE; // 0x0
	// static const ::System::Single LJPJBOOOIPM; // 0x0
	// static const ::System::Single FKFCEFOLFFO; // 0x0
	// static const ::System::Single KNAOFDELAOB; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x1F; // 0x0
	::GGDFJOBIIIC ELMJFDLLLIK; // 0x48
	::System::Collections::Generic::List_1<::PAOIKDLLMGM>* GAJNHFMAEIN; // 0x60
	::System::String* NHEDFBHAEKF; // 0x68
	::System::Boolean FLLEJJADDCM; // 0x70
	::System::Byte _padding0[0x3];
	::System::Single OOFKAGGNDIF; // 0x74
	::System::Single MPADNNBKANG; // 0x78
	::COKGDOIMNOO AOGPPBBKPEG; // 0x7C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEEJNIOOJEJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_GETCLASSID_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* FBDLAENADBP()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_FBDLAENADBP_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void EDJCKOBIEGG(::GGDFJOBIIIC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_EDJCKOBIEGG_OFFSET))(this, HNKPIJBBEMN);
	}

	::CNCEDJHGFGO* KLCPBDBJFCC()
	{
		return ((::CNCEDJHGFGO*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_KLCPBDBJFCC_OFFSET))(this);
	}

	static ::CEEJNIOOJEJ* GNKOMIEMKDG()
	{
		return ((::CEEJNIOOJEJ*(*)())((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_GNKOMIEMKDG_OFFSET))();
	}

	::GGDFJOBIIIC LPCJIBELHBI()
	{
		return ((::GGDFJOBIIIC(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_LPCJIBELHBI_OFFSET))(this);
	}

	::System::Boolean DKNOKGFMAGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJNIOOJEJ_DKNOKGFMAGF_OFFSET))(this);
	}
};
