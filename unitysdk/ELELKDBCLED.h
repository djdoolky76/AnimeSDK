#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNHPGPANMBF.h"
#include "unitysdk/IODIAPHFGPE.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define ELELKDBCLED_BEEFIGIBEHA_OFFSET UNITYSDK_OFFSET(0x17109790)
#define ELELKDBCLED_CFGCMOACFPL_OFFSET UNITYSDK_OFFSET(0x171097D0)
#define ELELKDBCLED_CJBEFONEKJL_OFFSET UNITYSDK_OFFSET(0x17109560)
#define ELELKDBCLED_EPALMCBGEOL_OFFSET UNITYSDK_OFFSET(0x171093D0)
#define ELELKDBCLED_HBBDELHPLFN_OFFSET UNITYSDK_OFFSET(0x17109850)
#define ELELKDBCLED_HMIDEEIOONF_OFFSET UNITYSDK_OFFSET(0x171091C0)
#define ELELKDBCLED_IHNHMCGHJBG_OFFSET UNITYSDK_OFFSET(0x17109430)
#define ELELKDBCLED_KPDCAIFHDAJ_OFFSET UNITYSDK_OFFSET(0x171098D0)
#define ELELKDBCLED_NGEEAELEEHB_OFFSET UNITYSDK_OFFSET(0x17109140)
#define ELELKDBCLED_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x171092C0)
#define ELELKDBCLED_OGBDBJMDBPH_OFFSET UNITYSDK_OFFSET(0x171090C0)
#define ELELKDBCLED_OPDPLLGELIG_OFFSET UNITYSDK_OFFSET(0x17109240)
#define ELELKDBCLED_PPFLOJINGNG_OFFSET UNITYSDK_OFFSET(0x171094C0)
#define ELELKDBCLED__CTOR_OFFSET UNITYSDK_OFFSET(0x17109030)

inline static constexpr unsigned int ELELKDBCLED_TypeDefinitionIndex = 61626;

class ELELKDBCLED : public ::System::Object
{
public:
	::System::Action_1<::CNHPGPANMBF>* IMIBNOPGFMD; // 0x10
	::System::Collections::Generic::Queue_1<::IODIAPHFGPE>* AMMBAPKDACA; // 0x18
	::System::Action_1<::IODIAPHFGPE>* KPNMLPEABOA; // 0x20
	::System::Collections::Generic::Queue_1<::CNHPGPANMBF>* OPHLCLGPICO; // 0x28
	::System::Action* LLIABHDKFNC; // 0x30
	::System::Boolean BCPFCCAGPGM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELELKDBCLED__CTOR_OFFSET))(this);
	}

	::System::Void OGBDBJMDBPH(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ELELKDBCLED_OGBDBJMDBPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NGEEAELEEHB(::System::Action_1<::CNHPGPANMBF>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::CNHPGPANMBF>*))((::PBYTE)hIl2Cpp + ELELKDBCLED_NGEEAELEEHB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HMIDEEIOONF(::System::Action_1<::CNHPGPANMBF>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::CNHPGPANMBF>*))((::PBYTE)hIl2Cpp + ELELKDBCLED_HMIDEEIOONF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OPDPLLGELIG(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ELELKDBCLED_OPDPLLGELIG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELELKDBCLED_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void EPALMCBGEOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELELKDBCLED_EPALMCBGEOL_OFFSET))(this);
	}

	::System::Void IHNHMCGHJBG(::IODIAPHFGPE PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IODIAPHFGPE))((::PBYTE)hIl2Cpp + ELELKDBCLED_IHNHMCGHJBG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void PPFLOJINGNG(::CNHPGPANMBF PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CNHPGPANMBF))((::PBYTE)hIl2Cpp + ELELKDBCLED_PPFLOJINGNG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void CJBEFONEKJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELELKDBCLED_CJBEFONEKJL_OFFSET))(this);
	}

	::System::Void BEEFIGIBEHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELELKDBCLED_BEEFIGIBEHA_OFFSET))(this);
	}

	::System::Void CFGCMOACFPL(::System::Action_1<::IODIAPHFGPE>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::IODIAPHFGPE>*))((::PBYTE)hIl2Cpp + ELELKDBCLED_CFGCMOACFPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HBBDELHPLFN(::System::Action_1<::IODIAPHFGPE>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::IODIAPHFGPE>*))((::PBYTE)hIl2Cpp + ELELKDBCLED_HBBDELHPLFN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPDCAIFHDAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELELKDBCLED_KPDCAIFHDAJ_OFFSET))(this);
	}
};
