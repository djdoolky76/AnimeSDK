#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDHPPGDJAEC.h"

class CBJOEDAAMPI;
class EHPBKIBOPDM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKKMKPKHJGO_ABADPDIKPKM_OFFSET UNITYSDK_OFFSET(0x1430E9B0)
#define DKKMKPKHJGO_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1430E3A0)
#define DKKMKPKHJGO_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1430E880)
#define DKKMKPKHJGO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1430E2C0)
#define DKKMKPKHJGO_FIKJBCGFBCG_OFFSET UNITYSDK_OFFSET(0x1430E720)
#define DKKMKPKHJGO_MPHNAGLFJMC_OFFSET UNITYSDK_OFFSET(0x1430E580)
#define DKKMKPKHJGO_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1430E300)
#define DKKMKPKHJGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1430E480)

inline static constexpr unsigned int DKKMKPKHJGO_TypeDefinitionIndex = 69673;

class DKKMKPKHJGO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::CBJOEDAAMPI*>* GFECLHOKAGI; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::EHPBKIBOPDM*>* AODIICPMNIJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKMKPKHJGO__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKMKPKHJGO_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKMKPKHJGO_ONCREATE_OFFSET))(this);
	}

	::EHPBKIBOPDM* MPHNAGLFJMC(::System::String* HPGKPGEGDIL)
	{
		return ((::EHPBKIBOPDM*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKKMKPKHJGO_MPHNAGLFJMC_OFFSET))(this, HPGKPGEGDIL);
	}

	static ::Il2CppArray<::System::String*>* FIKJBCGFBCG(::System::String* AONNLBOJDED)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + DKKMKPKHJGO_FIKJBCGFBCG_OFFSET))(AONNLBOJDED);
	}

	::System::Boolean CHJNLPFIIMA(::System::String* HPGKPGEGDIL, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + DKKMKPKHJGO_CHJNLPFIIMA_OFFSET))(this, HPGKPGEGDIL, IPLFPALKGGO);
	}

	::System::Boolean ABADPDIKPKM(::System::String* BFNGOFFMKNL, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + DKKMKPKHJGO_ABADPDIKPKM_OFFSET))(this, BFNGOFFMKNL, IPLFPALKGGO);
	}

	::DKKMKPKHJGO* CBKLCIHLEOA(::System::String* GJAIDBBKNBF, ::CBJOEDAAMPI* HIGELKPHIFE)
	{
		return ((::DKKMKPKHJGO*(*)(::PVOID, ::System::String*, ::CBJOEDAAMPI*))((::PBYTE)hIl2Cpp + DKKMKPKHJGO_CBKLCIHLEOA_OFFSET))(this, GJAIDBBKNBF, HIGELKPHIFE);
	}
};
