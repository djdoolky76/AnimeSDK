#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBAGJDPCDBC.h"
#include "unitysdk/Dest/Math/Segment3.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GGEJMGFEMHK_EMDMEKBEKIF_OFFSET UNITYSDK_OFFSET(0x138BCAD0)
#define GGEJMGFEMHK_FNNNOFFOKFG_OFFSET UNITYSDK_OFFSET(0x138BC7C0)
#define GGEJMGFEMHK_LGALONIENPH_OFFSET UNITYSDK_OFFSET(0x138BC8D0)
#define GGEJMGFEMHK_OHDOCDMHMOC_OFFSET UNITYSDK_OFFSET(0x138BCB00)
#define GGEJMGFEMHK__CTOR_OFFSET UNITYSDK_OFFSET(0x138BC720)

inline static constexpr unsigned int GGEJMGFEMHK_TypeDefinitionIndex = 44316;

class GGEJMGFEMHK : public ::PBAGJDPCDBC
{
public:
	::System::Single BFFEKLPDOAJ; // 0x40

	::System::Void _ctor(::System::Single EMLDLFPNBHN, ::UnityEngine::Vector3 JCENFCMOACH, ::System::Single NBFIDDEKJPC, ::System::Single DGPNOPLCPFC, ::System::Single KIFKAKMCGBD, ::System::Single CCAIHHMAIOG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GGEJMGFEMHK__CTOR_OFFSET))(this, EMLDLFPNBHN, JCENFCMOACH, NBFIDDEKJPC, DGPNOPLCPFC, KIFKAKMCGBD, CCAIHHMAIOG);
	}

	::System::Boolean FNNNOFFOKFG(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Boolean BHIBMJNPMML)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + GGEJMGFEMHK_FNNNOFFOKFG_OFFSET))(this, FAMHCMKDHNF, BHIBMJNPMML);
	}

	::System::Boolean LGALONIENPH(::Dest::Math::Segment3 IBKJEIHBNKM, ::UnityEngine::Vector3& JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Segment3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GGEJMGFEMHK_LGALONIENPH_OFFSET))(this, IBKJEIHBNKM, JOMFADIEDAC);
	}

	::System::Boolean EMDMEKBEKIF(::UnityEngine::Vector3 JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + GGEJMGFEMHK_EMDMEKBEKIF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Single OHDOCDMHMOC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEJMGFEMHK_OHDOCDMHMOC_OFFSET))(this);
	}
};
