#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDKGKHGLHDM.h"
#include "unitysdk/IBAGOPMAFME.h"
#include "unitysdk/MoleMole/MiniUIGame/SimpleParkour/ETrackType.h"
#include "unitysdk/System/Nullable_1.h"

class DFHAPGCGCMO;
class OAGBAHMNEOP;
class OOHCOBLEAHK;

#define CDIMPDBONOK_AEOFAODHEDN_OFFSET UNITYSDK_OFFSET(0x126DF8C0)
#define CDIMPDBONOK_GNPJFEMEKJC_OFFSET UNITYSDK_OFFSET(0x126DF700)
#define CDIMPDBONOK_MAENBLPKHLI_OFFSET UNITYSDK_OFFSET(0x126DF760)
#define CDIMPDBONOK__CTOR_OFFSET UNITYSDK_OFFSET(0x126DF5D0)

inline static constexpr unsigned int CDIMPDBONOK_TypeDefinitionIndex = 70919;

class CDIMPDBONOK : public ::GDKGKHGLHDM
{
public:
	::System::Void _ctor(::OOHCOBLEAHK* HBJOMBHDEDL, ::System::Single NODAEDIGLNH)
	{
		return ((::System::Void(*)(::PVOID, ::OOHCOBLEAHK*, ::System::Single))((::PBYTE)hIl2Cpp + CDIMPDBONOK__CTOR_OFFSET))(this, HBJOMBHDEDL, NODAEDIGLNH);
	}

	::DFHAPGCGCMO* GNPJFEMEKJC(::OAGBAHMNEOP* JIKJCOBEDBP)
	{
		return ((::DFHAPGCGCMO*(*)(::PVOID, ::OAGBAHMNEOP*))((::PBYTE)hIl2Cpp + CDIMPDBONOK_GNPJFEMEKJC_OFFSET))(this, JIKJCOBEDBP);
	}

	::System::Nullable_1<::IBAGOPMAFME> MAENBLPKHLI(::System::Single GLFOOILCILO, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType DHAOPBPGDCB, ::OAGBAHMNEOP* JIKJCOBEDBP, ::System::Boolean FBHIKENBLPO)
	{
		return ((::System::Nullable_1<::IBAGOPMAFME>(*)(::PVOID, ::System::Single, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType, ::OAGBAHMNEOP*, ::System::Boolean))((::PBYTE)hIl2Cpp + CDIMPDBONOK_MAENBLPKHLI_OFFSET))(this, GLFOOILCILO, DHAOPBPGDCB, JIKJCOBEDBP, FBHIKENBLPO);
	}

	::System::Nullable_1<::IBAGOPMAFME> AEOFAODHEDN(::System::Single JHCNJMPAMGC, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType HKHKMBJKEBI, ::OAGBAHMNEOP* JCDFFNBNOJL, ::System::Boolean KCKPGINALFP)
	{
		return ((::System::Nullable_1<::IBAGOPMAFME>(*)(::PVOID, ::System::Single, ::MoleMole::MiniUIGame::SimpleParkour::ETrackType, ::OAGBAHMNEOP*, ::System::Boolean))((::PBYTE)hIl2Cpp + CDIMPDBONOK_AEOFAODHEDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
