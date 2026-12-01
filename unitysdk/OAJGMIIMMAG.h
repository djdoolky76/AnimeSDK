#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBDLDFELBOC.h"
#include "unitysdk/NFAPBGNKMAH.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace MoleMole::Battle { class Entity; }

#define OAJGMIIMMAG_AFMJKLDAFCA_OFFSET UNITYSDK_OFFSET(0x11835830)
#define OAJGMIIMMAG_CPAEHHAAONH_OFFSET UNITYSDK_OFFSET(0x11835580)
#define OAJGMIIMMAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11834CE0)
#define OAJGMIIMMAG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x118357B0)
#define OAJGMIIMMAG_IFEKPIBCNBC_OFFSET UNITYSDK_OFFSET(0x118359E0)
#define OAJGMIIMMAG_KJHEOLJJAKL_OFFSET UNITYSDK_OFFSET(0x11835A80)
#define OAJGMIIMMAG_MINJKJJEOEK_OFFSET UNITYSDK_OFFSET(0x11835AC0)
#define OAJGMIIMMAG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x11834C90)
#define OAJGMIIMMAG__CTOR_OFFSET UNITYSDK_OFFSET(0x11834D90)

inline static constexpr unsigned int OAJGMIIMMAG_TypeDefinitionIndex = 52615;

class OAJGMIIMMAG : public ::NFAPBGNKMAH
{
public:
	::System::Boolean OHAMBONJJEI; // 0x18
	::System::Byte _padding0[0x3];
	::System::UInt32 HCKKBBPECDB; // 0x1C
	::GBDLDFELBOC BJMKGHCHNOC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJGMIIMMAG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJGMIIMMAG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJGMIIMMAG_DISPOSE_OFFSET))(this);
	}

	::System::Void CPAEHHAAONH(::System::UInt32& HJCGMCBJIIM, ::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32&, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + OAJGMIIMMAG_CPAEHHAAONH_OFFSET))(this, HJCGMCBJIIM, IDKLJALLPNM);
	}

	static ::OAJGMIIMMAG* FCMCFAJKCED()
	{
		return ((::OAJGMIIMMAG*(*)())((::PBYTE)hIl2Cpp + OAJGMIIMMAG_FCMCFAJKCED_OFFSET))();
	}

	::System::Boolean AFMJKLDAFCA(::MoleMole::Battle::Entity*& GKLLGGAELNG, ::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*&, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + OAJGMIIMMAG_AFMJKLDAFCA_OFFSET))(this, GKLLGGAELNG, IDKLJALLPNM);
	}

	::System::Void KJHEOLJJAKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJGMIIMMAG_KJHEOLJJAKL_OFFSET))(this);
	}

	::System::Boolean IFEKPIBCNBC(::System::UInt32& HJCGMCBJIIM, ::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + OAJGMIIMMAG_IFEKPIBCNBC_OFFSET))(this, HJCGMCBJIIM, IDKLJALLPNM);
	}

	::MoleMole::EntityHandle MINJKJJEOEK()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJGMIIMMAG_MINJKJJEOEK_OFFSET))(this);
	}
};
