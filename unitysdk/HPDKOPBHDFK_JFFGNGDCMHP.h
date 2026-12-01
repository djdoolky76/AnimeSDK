#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HPDKOPBHDFK;
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }

#define HPDKOPBHDFK_JFFGNGDCMHP_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x1601D220)
#define HPDKOPBHDFK_JFFGNGDCMHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1601D210)

inline static constexpr unsigned int HPDKOPBHDFK_JFFGNGDCMHP_TypeDefinitionIndex = 62344;

class HPDKOPBHDFK_JFFGNGDCMHP : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::HPDKOPBHDFK* FNBOEMNMCMG; // 0x18
	::System::Single LCMEEOLHOKG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_JFFGNGDCMHP__CTOR_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI(::MoleMole::IVideoPlayer* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_JFFGNGDCMHP_NANPIPOJLPI_OFFSET))(this, KBOLAOHHOPB);
	}
};
