#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHIOGCJLBND_EPEIDDLKNDH.h"
#include "unitysdk/KMPACFLKCAF.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define HHIOGCJLBND_AAECGGIMHGK_OFFSET UNITYSDK_OFFSET(0x173E3740)
#define HHIOGCJLBND_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x173E2C70)
#define HHIOGCJLBND_AJKNNPAKPFL_OFFSET UNITYSDK_OFFSET(0x173E2DA0)
#define HHIOGCJLBND_BLFAHKIGOLC_OFFSET UNITYSDK_OFFSET(0x173E37C0)
#define HHIOGCJLBND_BMNBGDMNNHI_OFFSET UNITYSDK_OFFSET(0x173E2D10)
#define HHIOGCJLBND_GFDCOGJJLJH_OFFSET UNITYSDK_OFFSET(0x173E3520)
#define HHIOGCJLBND_KEPPDHNGKHH_OFFSET UNITYSDK_OFFSET(0x173E2DF0)
#define HHIOGCJLBND_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x173E24E0)
#define HHIOGCJLBND__CTOR_OFFSET UNITYSDK_OFFSET(0x173E24D0)

inline static constexpr unsigned int HHIOGCJLBND_TypeDefinitionIndex = 63343;

class HHIOGCJLBND : public ::KMPACFLKCAF
{
public:
	static ::HHIOGCJLBND_EPEIDDLKNDH* StaticGet_ACANLKJLAGK()
	{
		return (::HHIOGCJLBND_EPEIDDLKNDH*)Il2CppClass::FromTypeDefinitionIndex(HHIOGCJLBND_TypeDefinitionIndex)->GetStaticField(0x10280);
	}

	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + HHIOGCJLBND__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HHIOGCJLBND_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HHIOGCJLBND_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::System::Void BMNBGDMNNHI(::System::Boolean PMHBLMEANHK)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + HHIOGCJLBND_BMNBGDMNNHI_OFFSET))(PMHBLMEANHK);
	}

	static ::HHIOGCJLBND_EPEIDDLKNDH AJKNNPAKPFL()
	{
		return ((::HHIOGCJLBND_EPEIDDLKNDH(*)())((::PBYTE)hIl2Cpp + HHIOGCJLBND_AJKNNPAKPFL_OFFSET))();
	}

	static ::System::Void KEPPDHNGKHH(::System::Int32 NCLJNJNDGDC, ::System::Int32 PPEMMKCFCMC, ::System::Boolean GGHHBECLMJI, ::System::Boolean AENKGCHJBPA)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HHIOGCJLBND_KEPPDHNGKHH_OFFSET))(NCLJNJNDGDC, PPEMMKCFCMC, GGHHBECLMJI, AENKGCHJBPA);
	}

	static ::System::Void GFDCOGJJLJH(::System::Boolean GBKFBFNDLCL, ::System::Boolean BICMFABJHLH)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HHIOGCJLBND_GFDCOGJJLJH_OFFSET))(GBKFBFNDLCL, BICMFABJHLH);
	}

	static ::System::Void BLFAHKIGOLC(::System::Int32 GEBBIAPIFDN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + HHIOGCJLBND_BLFAHKIGOLC_OFFSET))(GEBBIAPIFDN);
	}

	static ::System::Boolean AAECGGIMHGK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HHIOGCJLBND_AAECGGIMHGK_OFFSET))();
	}
};
