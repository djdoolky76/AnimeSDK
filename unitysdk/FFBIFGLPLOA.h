#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDKGKHGLHDM.h"
#include "unitysdk/IBAGOPMAFME.h"
#include "unitysdk/MoleMole/MiniUIGame/SimpleParkour/ETrackType.h"
#include "unitysdk/System/Nullable_1.h"

class DFHAPGCGCMO;
class OAGBAHMNEOP;
class OOHCOBLEAHK;

#define FFBIFGLPLOA_COLAKAJIMAA_OFFSET UNITYSDK_OFFSET(0x13864F70)
#define FFBIFGLPLOA_GNPJFEMEKJC_OFFSET UNITYSDK_OFFSET(0x13864D60)
#define FFBIFGLPLOA_LIKCKEBOLHB_OFFSET UNITYSDK_OFFSET(0x13864F60)
#define FFBIFGLPLOA_MLNOKHFEIKK_OFFSET UNITYSDK_OFFSET(0x13864DC0)
#define FFBIFGLPLOA_MNALLIMEBMI_OFFSET UNITYSDK_OFFSET(0x13864E90)
#define FFBIFGLPLOA__CTOR_OFFSET UNITYSDK_OFFSET(0x13864C30)

inline static constexpr unsigned int FFBIFGLPLOA_TypeDefinitionIndex = 66147;

class FFBIFGLPLOA : public ::GDKGKHGLHDM
{
public:
	::System::Void _ctor(::OOHCOBLEAHK* HBJOMBHDEDL, ::System::Single NODAEDIGLNH)
	{
		return ((::System::Void(*)(::PVOID, ::OOHCOBLEAHK*, ::System::Single))((::PBYTE)hIl2Cpp + FFBIFGLPLOA__CTOR_OFFSET))(this, HBJOMBHDEDL, NODAEDIGLNH);
	}

	::DFHAPGCGCMO* GNPJFEMEKJC(::OAGBAHMNEOP* JIKJCOBEDBP)
	{
		return ((::DFHAPGCGCMO*(*)(::PVOID, ::OAGBAHMNEOP*))((::PBYTE)hIl2Cpp + FFBIFGLPLOA_GNPJFEMEKJC_OFFSET))(this, JIKJCOBEDBP);
	}

	::System::Nullable_1<::IBAGOPMAFME> MLNOKHFEIKK(::System::Single GLFOOILCILO, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType DHAOPBPGDCB, ::DFHAPGCGCMO* JGBDDFMFHEI, ::System::Boolean FBHIKENBLPO)
	{
		return ((::System::Nullable_1<::IBAGOPMAFME>(*)(::PVOID, ::System::Single, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType, ::DFHAPGCGCMO*, ::System::Boolean))((::PBYTE)hIl2Cpp + FFBIFGLPLOA_MLNOKHFEIKK_OFFSET))(this, GLFOOILCILO, DHAOPBPGDCB, JGBDDFMFHEI, FBHIKENBLPO);
	}

	::System::Nullable_1<::IBAGOPMAFME> MNALLIMEBMI(::System::Single GLFOOILCILO, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType DHAOPBPGDCB, ::DFHAPGCGCMO* JGBDDFMFHEI, ::System::Boolean FBHIKENBLPO)
	{
		return ((::System::Nullable_1<::IBAGOPMAFME>(*)(::PVOID, ::System::Single, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType, ::DFHAPGCGCMO*, ::System::Boolean))((::PBYTE)hIl2Cpp + FFBIFGLPLOA_MNALLIMEBMI_OFFSET))(this, GLFOOILCILO, DHAOPBPGDCB, JGBDDFMFHEI, FBHIKENBLPO);
	}

	::System::Nullable_1<::IBAGOPMAFME> LIKCKEBOLHB(::System::Single JHCNJMPAMGC, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType HKHKMBJKEBI, ::DFHAPGCGCMO* JCDFFNBNOJL, ::System::Boolean KCKPGINALFP)
	{
		return ((::System::Nullable_1<::IBAGOPMAFME>(*)(::PVOID, ::System::Single, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType, ::DFHAPGCGCMO*, ::System::Boolean))((::PBYTE)hIl2Cpp + FFBIFGLPLOA_LIKCKEBOLHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Nullable_1<::IBAGOPMAFME> COLAKAJIMAA(::System::Single JHCNJMPAMGC, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType HKHKMBJKEBI, ::DFHAPGCGCMO* JCDFFNBNOJL, ::System::Boolean KCKPGINALFP)
	{
		return ((::System::Nullable_1<::IBAGOPMAFME>(*)(::PVOID, ::System::Single, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType, ::DFHAPGCGCMO*, ::System::Boolean))((::PBYTE)hIl2Cpp + FFBIFGLPLOA_COLAKAJIMAA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
