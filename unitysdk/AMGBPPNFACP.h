#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDKGKHGLHDM.h"
#include "unitysdk/IBAGOPMAFME.h"
#include "unitysdk/MoleMole/MiniUIGame/SimpleParkour/ETrackType.h"
#include "unitysdk/System/Nullable_1.h"

class DFHAPGCGCMO;
class OAGBAHMNEOP;
class OOHCOBLEAHK;

#define AMGBPPNFACP_GNPJFEMEKJC_OFFSET UNITYSDK_OFFSET(0x13A90E00)
#define AMGBPPNFACP_LIKCKEBOLHB_OFFSET UNITYSDK_OFFSET(0x13A90F00)
#define AMGBPPNFACP_MLNOKHFEIKK_OFFSET UNITYSDK_OFFSET(0x13A90E60)
#define AMGBPPNFACP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A90CD0)

inline static constexpr unsigned int AMGBPPNFACP_TypeDefinitionIndex = 70852;

class AMGBPPNFACP : public ::GDKGKHGLHDM
{
public:
	::System::Void _ctor(::OOHCOBLEAHK* HBJOMBHDEDL, ::System::Single NODAEDIGLNH)
	{
		return ((::System::Void(*)(::PVOID, ::OOHCOBLEAHK*, ::System::Single))((::PBYTE)hIl2Cpp + AMGBPPNFACP__CTOR_OFFSET))(this, HBJOMBHDEDL, NODAEDIGLNH);
	}

	::DFHAPGCGCMO* GNPJFEMEKJC(::OAGBAHMNEOP* JIKJCOBEDBP)
	{
		return ((::DFHAPGCGCMO*(*)(::PVOID, ::OAGBAHMNEOP*))((::PBYTE)hIl2Cpp + AMGBPPNFACP_GNPJFEMEKJC_OFFSET))(this, JIKJCOBEDBP);
	}

	::System::Nullable_1<::IBAGOPMAFME> MLNOKHFEIKK(::System::Single GLFOOILCILO, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType DHAOPBPGDCB, ::DFHAPGCGCMO* JGBDDFMFHEI, ::System::Boolean FBHIKENBLPO)
	{
		return ((::System::Nullable_1<::IBAGOPMAFME>(*)(::PVOID, ::System::Single, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType, ::DFHAPGCGCMO*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMGBPPNFACP_MLNOKHFEIKK_OFFSET))(this, GLFOOILCILO, DHAOPBPGDCB, JGBDDFMFHEI, FBHIKENBLPO);
	}

	::System::Nullable_1<::IBAGOPMAFME> LIKCKEBOLHB(::System::Single JHCNJMPAMGC, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType HKHKMBJKEBI, ::DFHAPGCGCMO* JCDFFNBNOJL, ::System::Boolean KCKPGINALFP)
	{
		return ((::System::Nullable_1<::IBAGOPMAFME>(*)(::PVOID, ::System::Single, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType, ::DFHAPGCGCMO*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMGBPPNFACP_LIKCKEBOLHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
