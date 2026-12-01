#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GIOIODCGALO;
namespace System { class Action; }

#define GIOIODCGALO_JNIEIKAAINF_HNGKKDGDGKH_OFFSET UNITYSDK_OFFSET(0x13B93630)
#define GIOIODCGALO_JNIEIKAAINF_IMKFOFCLNJN_OFFSET UNITYSDK_OFFSET(0x13B93010)
#define GIOIODCGALO_JNIEIKAAINF__CTOR_OFFSET UNITYSDK_OFFSET(0x13B93000)

inline static constexpr unsigned int GIOIODCGALO_JNIEIKAAINF_TypeDefinitionIndex = 67717;

class GIOIODCGALO_JNIEIKAAINF : public ::System::Object
{
public:
	::GIOIODCGALO* FNBOEMNMCMG; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::System::Action* PFMDDKMKGOI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOIODCGALO_JNIEIKAAINF__CTOR_OFFSET))(this);
	}

	::System::Void IMKFOFCLNJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOIODCGALO_JNIEIKAAINF_IMKFOFCLNJN_OFFSET))(this);
	}

	::System::Void HNGKKDGDGKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOIODCGALO_JNIEIKAAINF_HNGKKDGDGKH_OFFSET))(this);
	}
};
