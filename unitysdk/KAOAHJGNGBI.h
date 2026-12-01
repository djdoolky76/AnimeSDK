#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NJLCMKGJPBM;

#define KAOAHJGNGBI_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x20F62580)
#define KAOAHJGNGBI_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x20F62420)
#define KAOAHJGNGBI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x20F62350)
#define KAOAHJGNGBI_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x20F624A0)
#define KAOAHJGNGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x20F623E0)

inline static constexpr unsigned int KAOAHJGNGBI_TypeDefinitionIndex = 29685;

class KAOAHJGNGBI : public ::System::Object
{
public:
	// static const ::System::Int32 CELDINBMDPL = 0x100; // 0x0
	::Il2CppArray<::NJLCMKGJPBM*>* PKCKCPLIKLO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOAHJGNGBI__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOAHJGNGBI_OCBKAGJIFII_OFFSET))(this);
	}

	::NJLCMKGJPBM* LKFGEHPMPCB(::System::Int32 GNMKLLEENHG)
	{
		return ((::NJLCMKGJPBM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAOAHJGNGBI_LKFGEHPMPCB_OFFSET))(this, GNMKLLEENHG);
	}

	::System::Void OOEFFNHLOAH(::NJLCMKGJPBM* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::NJLCMKGJPBM*))((::PBYTE)hIl2Cpp + KAOAHJGNGBI_OOEFFNHLOAH_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void FOMLABKAFGI(::NJLCMKGJPBM* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::NJLCMKGJPBM*))((::PBYTE)hIl2Cpp + KAOAHJGNGBI_FOMLABKAFGI_OFFSET))(this, MDGNKOIMIDJ);
	}
};
