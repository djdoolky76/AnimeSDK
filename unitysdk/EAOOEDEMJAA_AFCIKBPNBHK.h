#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFBDJFMECKC;
class DGCFMNNKHHM;
class EAOOEDEMJAA;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define EAOOEDEMJAA_AFCIKBPNBHK_COMPARE_OFFSET UNITYSDK_OFFSET(0x17089020)
#define EAOOEDEMJAA_AFCIKBPNBHK__CTOR_OFFSET UNITYSDK_OFFSET(0x17088C60)

inline static constexpr unsigned int EAOOEDEMJAA_AFCIKBPNBHK_TypeDefinitionIndex = 70196;

class EAOOEDEMJAA_AFCIKBPNBHK : public ::System::Object
{
public:
	::System::Collections::Generic::IList_1<::DGCFMNNKHHM*>* JFBBHCNMCHB; // 0x10
	::EAOOEDEMJAA* HFPALBLPPOO; // 0x18
	::System::Boolean BFBMGIOGKAG; // 0x20

	::System::Void _ctor(::System::Boolean BFBMGIOGKAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_AFCIKBPNBHK__CTOR_OFFSET))(this, BFBMGIOGKAG);
	}

	::System::Int32 Compare(::CFBDJFMECKC* BIEMAHMEEOM, ::CFBDJFMECKC* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::CFBDJFMECKC*, ::CFBDJFMECKC*))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_AFCIKBPNBHK_COMPARE_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
