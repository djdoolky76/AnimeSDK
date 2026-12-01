#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NOLMBGGNKCE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFPELOJMGHK_AHLEPBJMIKN_OFFSET UNITYSDK_OFFSET(0x1C5F54B0)
#define PFPELOJMGHK_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1C5F5150)
#define PFPELOJMGHK_GIOADFKAHNO_OFFSET UNITYSDK_OFFSET(0x1C5F5580)
#define PFPELOJMGHK_JBKDDCKCJKB_OFFSET UNITYSDK_OFFSET(0x1C5F53A0)
#define PFPELOJMGHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5F50C0)

inline static constexpr unsigned int PFPELOJMGHK_TypeDefinitionIndex = 61415;

class PFPELOJMGHK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NOLMBGGNKCE*>* DNEJJDEICHC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPELOJMGHK__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPELOJMGHK_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Boolean JBKDDCKCJKB(::System::Int32 IAPGJIJIJKA, ::NOLMBGGNKCE*& CPPODLJFCLP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOLMBGGNKCE*&))((::PBYTE)hIl2Cpp + PFPELOJMGHK_JBKDDCKCJKB_OFFSET))(this, IAPGJIJIJKA, CPPODLJFCLP);
	}

	::System::Void AHLEPBJMIKN(::System::Int32 IAPGJIJIJKA, ::NOLMBGGNKCE* CPPODLJFCLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NOLMBGGNKCE*))((::PBYTE)hIl2Cpp + PFPELOJMGHK_AHLEPBJMIKN_OFFSET))(this, IAPGJIJIJKA, CPPODLJFCLP);
	}

	::System::Void GIOADFKAHNO(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFPELOJMGHK_GIOADFKAHNO_OFFSET))(this, IAPGJIJIJKA);
	}
};
