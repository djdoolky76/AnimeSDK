#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AGLBCMHAOAA.h"
#include "unitysdk/LPNPDLIAEEA.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class MonoVOPathParticle;

#define FKMHHOIKEDJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14062FE0)
#define FKMHHOIKEDJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14062E80)
#define FKMHHOIKEDJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14062F60)
#define FKMHHOIKEDJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14062DD0)
#define FKMHHOIKEDJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14062ED0)
#define FKMHHOIKEDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14062F50)

inline static constexpr unsigned int FKMHHOIKEDJ_TypeDefinitionIndex = 71359;

class FKMHHOIKEDJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xCD; // 0x0
	::MoleMole::EntityHandle JHJNJGHFAEH; // 0x48
	::MonoVOPathParticle* MHGLBBKKJLO; // 0x58
	::System::Single AAJFPGMKOPB; // 0x60
	::System::Single AMAMFDJDMMH; // 0x64
	::System::Boolean OIABMIMLIJE; // 0x68
	::System::Byte _padding0[0x3];
	::LPNPDLIAEEA AHCKFHMBKFA; // 0x6C
	::AGLBCMHAOAA BHGCBJOEDNB; // 0x70
	::System::Single MCBFEEEJILD; // 0x74

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKMHHOIKEDJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMHHOIKEDJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMHHOIKEDJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMHHOIKEDJ_GETCLASSID_OFFSET))(this);
	}

	static ::FKMHHOIKEDJ* GNKOMIEMKDG()
	{
		return ((::FKMHHOIKEDJ*(*)())((::PBYTE)hIl2Cpp + FKMHHOIKEDJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMHHOIKEDJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
