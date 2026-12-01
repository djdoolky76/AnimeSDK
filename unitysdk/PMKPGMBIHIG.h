#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/System/Object.h"

class LIAPDHBHPBH;
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraDataAccessor; }

#define PMKPGMBIHIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13136F70)
#define PMKPGMBIHIG_GMFCJJFOIMG_OFFSET UNITYSDK_OFFSET(0x13136EE0)
#define PMKPGMBIHIG_JCCHFODEJDP_OFFSET UNITYSDK_OFFSET(0x13136EA0)
#define PMKPGMBIHIG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13136E60)
#define PMKPGMBIHIG_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x13136F20)
#define PMKPGMBIHIG_KKHFDJIJADN_OFFSET UNITYSDK_OFFSET(0x13137190)
#define PMKPGMBIHIG_MLPLAEFOMEP_OFFSET UNITYSDK_OFFSET(0x13136C40)
#define PMKPGMBIHIG__CTOR_OFFSET UNITYSDK_OFFSET(0x13136C00)

inline static constexpr unsigned int PMKPGMBIHIG_TypeDefinitionIndex = 77035;

class PMKPGMBIHIG : public ::System::Object
{
public:
	::LIAPDHBHPBH* PNGLEGPIEOP; // 0x10
	::MoleMole::Cameras::CameraDataAccessor* BMGHOAPOMMH; // 0x18

	::System::Void _ctor(::LIAPDHBHPBH* OPDHCFKOKBN)
	{
		return ((::System::Void(*)(::PVOID, ::LIAPDHBHPBH*))((::PBYTE)hIl2Cpp + PMKPGMBIHIG__CTOR_OFFSET))(this, OPDHCFKOKBN);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKPGMBIHIG_KBMCCJFGBFI_OFFSET))(this);
	}

	::GJLAAFFBHLD JCCHFODEJDP()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKPGMBIHIG_JCCHFODEJDP_OFFSET))(this);
	}

	::System::Boolean GMFCJJFOIMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKPGMBIHIG_GMFCJJFOIMG_OFFSET))(this);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + PMKPGMBIHIG_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKPGMBIHIG_DISPOSE_OFFSET))(this);
	}

	::MoleMole::CameraModuleAvatarDataConfigExt* KKHFDJIJADN()
	{
		return ((::MoleMole::CameraModuleAvatarDataConfigExt*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKPGMBIHIG_KKHFDJIJADN_OFFSET))(this);
	}

	::System::Void MLPLAEFOMEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKPGMBIHIG_MLPLAEFOMEP_OFFSET))(this);
	}
};
