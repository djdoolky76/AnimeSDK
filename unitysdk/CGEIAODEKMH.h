#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBAGJDPCDBC.h"
#include "unitysdk/Dest/Math/Segment3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CGEIAODEKMH_EMDMEKBEKIF_OFFSET UNITYSDK_OFFSET(0x13944780)
#define CGEIAODEKMH_FNNNOFFOKFG_OFFSET UNITYSDK_OFFSET(0x139440E0)
#define CGEIAODEKMH_LGALONIENPH_OFFSET UNITYSDK_OFFSET(0x13944330)
#define CGEIAODEKMH_NGJHIFBNHJC_OFFSET UNITYSDK_OFFSET(0x13944770)
#define CGEIAODEKMH_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x13944760)
#define CGEIAODEKMH__CTOR_OFFSET UNITYSDK_OFFSET(0x13944020)

inline static constexpr unsigned int CGEIAODEKMH_TypeDefinitionIndex = 49259;

class CGEIAODEKMH : public ::PBAGJDPCDBC
{
public:
	::System::Single IDDFKENOGMC; // 0x40
	::System::Single AJINOCCPDIN; // 0x44

	::System::Void _ctor(::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion AKGLNEIJBMM, ::System::Single NBFIDDEKJPC, ::System::Single DGPNOPLCPFC, ::System::Single KIFKAKMCGBD, ::System::Single CCAIHHMAIOG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CGEIAODEKMH__CTOR_OFFSET))(this, JIKNLBAOJIL, JMOGHKHDPCP, JCENFCMOACH, AKGLNEIJBMM, NBFIDDEKJPC, DGPNOPLCPFC, KIFKAKMCGBD, CCAIHHMAIOG);
	}

	::System::Boolean FNNNOFFOKFG(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Boolean BHIBMJNPMML)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + CGEIAODEKMH_FNNNOFFOKFG_OFFSET))(this, FAMHCMKDHNF, BHIBMJNPMML);
	}

	::System::Boolean LGALONIENPH(::Dest::Math::Segment3 IBKJEIHBNKM, ::UnityEngine::Vector3& JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Segment3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CGEIAODEKMH_LGALONIENPH_OFFSET))(this, IBKJEIHBNKM, JOMFADIEDAC);
	}

	::System::Single NPDBPFDNENM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEIAODEKMH_NPDBPFDNENM_OFFSET))(this);
	}

	::System::Single NGJHIFBNHJC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEIAODEKMH_NGJHIFBNHJC_OFFSET))(this);
	}

	::System::Boolean EMDMEKBEKIF(::UnityEngine::Vector3 JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + CGEIAODEKMH_EMDMEKBEKIF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
