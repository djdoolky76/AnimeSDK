#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/POBELHNANAM_PHKEOPDNAGE.h"

class CACAACEDJGE;
class POBELHNANAM_CKGEJEIIKAA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POBELHNANAM_BANANJFNJAH_OFFSET UNITYSDK_OFFSET(0x390A20)
#define POBELHNANAM_BMELOFOABKE_OFFSET UNITYSDK_OFFSET(0x8501F0)
#define POBELHNANAM_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x850390)
#define POBELHNANAM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x850370)
#define POBELHNANAM_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x850220)
#define POBELHNANAM_LKKEIDFNJAN_1_OFFSET UNITYSDK_OFFSET(0x850460)
#define POBELHNANAM_LKKEIDFNJAN_OFFSET UNITYSDK_OFFSET(0x850210)
#define POBELHNANAM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x850380)

inline static constexpr unsigned int POBELHNANAM_TypeDefinitionIndex = 96242;

struct alignas(8) POBELHNANAM
{
	::POBELHNANAM_CKGEJEIIKAA* JFCJHGLGLFM; // 0x10

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MEPCLABEJOI>*& BMELOFOABKE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MEPCLABEJOI>*&(*)(::PVOID))((::PBYTE)hIl2Cpp + POBELHNANAM_BMELOFOABKE_OFFSET))(this);
	}

	::System::Boolean BANANJFNJAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + POBELHNANAM_BANANJFNJAH_OFFSET))(this);
	}

	::System::Boolean LKKEIDFNJAN(::CACAACEDJGE* JLAHKGDLALA)
	{
		return ((::System::Boolean(*)(::PVOID, ::CACAACEDJGE*))((::PBYTE)hIl2Cpp + POBELHNANAM_LKKEIDFNJAN_OFFSET))(this, JLAHKGDLALA);
	}

	::System::Boolean LKFGEHPMPCB(::System::String* GJAIDBBKNBF, ::MEPCLABEJOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + POBELHNANAM_LKFGEHPMPCB_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBELHNANAM_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBELHNANAM_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean IGBJPLONOJB(::System::String* GJAIDBBKNBF, ::MEPCLABEJOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + POBELHNANAM_IGBJPLONOJB_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Boolean LKKEIDFNJAN_1(::POBELHNANAM_PHKEOPDNAGE DFDDPGJGCFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::POBELHNANAM_PHKEOPDNAGE))((::PBYTE)hIl2Cpp + POBELHNANAM_LKKEIDFNJAN_1_OFFSET))(this, DFDDPGJGCFF);
	}
};
