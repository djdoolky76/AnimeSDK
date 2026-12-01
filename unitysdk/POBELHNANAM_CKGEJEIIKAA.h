#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POBELHNANAM_PHKEOPDNAGE.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POBELHNANAM_CKGEJEIIKAA_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x18E84350)
#define POBELHNANAM_CKGEJEIIKAA_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x18E84230)
#define POBELHNANAM_CKGEJEIIKAA_LKKEIDFNJAN_OFFSET UNITYSDK_OFFSET(0x18E84520)
#define POBELHNANAM_CKGEJEIIKAA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18E84410)
#define POBELHNANAM_CKGEJEIIKAA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E84130)

inline static constexpr unsigned int POBELHNANAM_CKGEJEIIKAA_TypeDefinitionIndex = 96243;

class POBELHNANAM_CKGEJEIIKAA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MEPCLABEJOI>* BOGHJCKCNBO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PEJNJDLIEKO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBELHNANAM_CKGEJEIIKAA__CTOR_OFFSET))(this);
	}

	::System::Boolean LKFGEHPMPCB(::System::String* AHAFEJEFGGI, ::MEPCLABEJOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + POBELHNANAM_CKGEJEIIKAA_LKFGEHPMPCB_OFFSET))(this, AHAFEJEFGGI, HNKPIJBBEMN);
	}

	::System::Boolean IGBJPLONOJB(::System::String* GJAIDBBKNBF, ::MEPCLABEJOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + POBELHNANAM_CKGEJEIIKAA_IGBJPLONOJB_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBELHNANAM_CKGEJEIIKAA_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean LKKEIDFNJAN(::POBELHNANAM_PHKEOPDNAGE DFDDPGJGCFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::POBELHNANAM_PHKEOPDNAGE))((::PBYTE)hIl2Cpp + POBELHNANAM_CKGEJEIIKAA_LKKEIDFNJAN_OFFSET))(this, DFDDPGJGCFF);
	}
};
