#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAHCCFAGPCO_PGBJNPIJHJL.h"

class ANDKNIGHEDC;
class PAHCCFAGPCO_GFFBDGPMFKE;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define PAHCCFAGPCO_AGIOGHIILCH_OFFSET UNITYSDK_OFFSET(0x15916220)
#define PAHCCFAGPCO_BODIGBHMMAB_OFFSET UNITYSDK_OFFSET(0x15916AE0)
#define PAHCCFAGPCO_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x15916180)
#define PAHCCFAGPCO_FFBCFNLPEIC_OFFSET UNITYSDK_OFFSET(0x15916D90)
#define PAHCCFAGPCO_NJEPFLLLCDO_OFFSET UNITYSDK_OFFSET(0x15916D20)
#define PAHCCFAGPCO_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x159160D0)
#define PAHCCFAGPCO_PINOHGFLPCN_OFFSET UNITYSDK_OFFSET(0x15916560)
#define PAHCCFAGPCO__CTOR_OFFSET UNITYSDK_OFFSET(0x15916200)

inline static constexpr unsigned int PAHCCFAGPCO_TypeDefinitionIndex = 80462;

class PAHCCFAGPCO
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* EFHIBNFFJKL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCCFAGPCO__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCCFAGPCO_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCCFAGPCO_EBKNDCDKOGD_OFFSET))(this);
	}

	static ::System::Boolean AGIOGHIILCH(::PAHCCFAGPCO_GFFBDGPMFKE* IADLGPGGDOF)
	{
		return ((::System::Boolean(*)(::PAHCCFAGPCO_GFFBDGPMFKE*))((::PBYTE)hIl2Cpp + PAHCCFAGPCO_AGIOGHIILCH_OFFSET))(IADLGPGGDOF);
	}

	::System::Void PINOHGFLPCN(::GNLPHIKEIML_1<::ANDKNIGHEDC*>* GGOCCANLCMA)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::ANDKNIGHEDC*>*))((::PBYTE)hIl2Cpp + PAHCCFAGPCO_PINOHGFLPCN_OFFSET))(this, GGOCCANLCMA);
	}

	static ::System::Int32 BODIGBHMMAB(::PAHCCFAGPCO_GFFBDGPMFKE* CKKOLIEIALB, ::PAHCCFAGPCO_GFFBDGPMFKE* LNPAFGOFLDA)
	{
		return ((::System::Int32(*)(::PAHCCFAGPCO_GFFBDGPMFKE*, ::PAHCCFAGPCO_GFFBDGPMFKE*))((::PBYTE)hIl2Cpp + PAHCCFAGPCO_BODIGBHMMAB_OFFSET))(CKKOLIEIALB, LNPAFGOFLDA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* FFBCFNLPEIC()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCCFAGPCO_FFBCFNLPEIC_OFFSET))(this);
	}

	static ::PAHCCFAGPCO_PGBJNPIJHJL NJEPFLLLCDO(::PAHCCFAGPCO_GFFBDGPMFKE* IADLGPGGDOF)
	{
		return ((::PAHCCFAGPCO_PGBJNPIJHJL(*)(::PAHCCFAGPCO_GFFBDGPMFKE*))((::PBYTE)hIl2Cpp + PAHCCFAGPCO_NJEPFLLLCDO_OFFSET))(IADLGPGGDOF);
	}
};
