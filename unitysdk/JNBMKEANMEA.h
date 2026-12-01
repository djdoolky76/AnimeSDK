#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LENEBEEBFEJ.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class AFMAIJLAAMH;
class JMOBEEGOAEP;
class KFPGLEKDJPN;

#define JNBMKEANMEA_AENMGKIKGGH_OFFSET UNITYSDK_OFFSET(0x1C3E6D20)
#define JNBMKEANMEA_CLKLGEKDAPN_OFFSET UNITYSDK_OFFSET(0x1C3E6A20)
#define JNBMKEANMEA_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1C3E6F30)
#define JNBMKEANMEA_DOGFGIEAOBN_OFFSET UNITYSDK_OFFSET(0x1C3E7230)
#define JNBMKEANMEA_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1C3E68B0)
#define JNBMKEANMEA_IDLICLDKLCB_OFFSET UNITYSDK_OFFSET(0x1C3E6F40)
#define JNBMKEANMEA_JKCNGDFDDNG_OFFSET UNITYSDK_OFFSET(0x1C3E6730)
#define JNBMKEANMEA_KAFCCIMNKBL_OFFSET UNITYSDK_OFFSET(0x1C3E7220)
#define JNBMKEANMEA_NKIMPEKBGEE_OFFSET UNITYSDK_OFFSET(0x1C3E6F20)
#define JNBMKEANMEA_NMKJIKOFPPP_OFFSET UNITYSDK_OFFSET(0x1C3E6E40)
#define JNBMKEANMEA_PBMOFLHKANJ_OFFSET UNITYSDK_OFFSET(0x1C3E70E0)
#define JNBMKEANMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E6DE0)

inline static constexpr unsigned int JNBMKEANMEA_TypeDefinitionIndex = 55517;

class JNBMKEANMEA : public ::LENEBEEBFEJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBMKEANMEA__CTOR_OFFSET))(this);
	}

	::System::Void JKCNGDFDDNG(::JMOBEEGOAEP* LHKIGDAKEPK)
	{
		return ((::System::Void(*)(::PVOID, ::JMOBEEGOAEP*))((::PBYTE)hIl2Cpp + JNBMKEANMEA_JKCNGDFDDNG_OFFSET))(this, LHKIGDAKEPK);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBMKEANMEA_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void CLKLGEKDAPN(::KFPGLEKDJPN* JLAHKGDLALA)
	{
		return ((::System::Void(*)(::PVOID, ::KFPGLEKDJPN*))((::PBYTE)hIl2Cpp + JNBMKEANMEA_CLKLGEKDAPN_OFFSET))(this, JLAHKGDLALA);
	}

	::AFMAIJLAAMH* AENMGKIKGGH()
	{
		return ((::AFMAIJLAAMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBMKEANMEA_AENMGKIKGGH_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask NMKJIKOFPPP(::System::Threading::CancellationToken OOFOCBNMLHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JNBMKEANMEA_NMKJIKOFPPP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NKIMPEKBGEE(::KFPGLEKDJPN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::KFPGLEKDJPN*))((::PBYTE)hIl2Cpp + JNBMKEANMEA_NKIMPEKBGEE_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBMKEANMEA_DGOPHPDMBAJ_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask IDLICLDKLCB(::System::Threading::CancellationToken JILNPIIDAIN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JNBMKEANMEA_IDLICLDKLCB_OFFSET))(this, JILNPIIDAIN);
	}

	::Cysharp::Threading::Tasks::UniTask PBMOFLHKANJ(::System::Threading::CancellationToken OOFOCBNMLHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JNBMKEANMEA_PBMOFLHKANJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KAFCCIMNKBL(::JMOBEEGOAEP* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::JMOBEEGOAEP*))((::PBYTE)hIl2Cpp + JNBMKEANMEA_KAFCCIMNKBL_OFFSET))(this, JHCNJMPAMGC);
	}

	::AFMAIJLAAMH* DOGFGIEAOBN()
	{
		return ((::AFMAIJLAAMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBMKEANMEA_DOGFGIEAOBN_OFFSET))(this);
	}
};
