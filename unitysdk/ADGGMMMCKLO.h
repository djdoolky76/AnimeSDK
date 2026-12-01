#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJAGPMLOPBP.h"
#include "unitysdk/System/Object.h"

class ADGGMMMCKLO_ALEDDIABOOL;
class EDFDJPBCCMB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ADGGMMMCKLO_CALFDGBFPKL_OFFSET UNITYSDK_OFFSET(0x14C2FDC0)
#define ADGGMMMCKLO_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x14C30180)
#define ADGGMMMCKLO_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14C30220)
#define ADGGMMMCKLO_LHDGEHMIDFO_OFFSET UNITYSDK_OFFSET(0x14C2FFA0)
#define ADGGMMMCKLO_OCHALHLELMB_OFFSET UNITYSDK_OFFSET(0x14C30270)
#define ADGGMMMCKLO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C2FD30)

inline static constexpr unsigned int ADGGMMMCKLO_TypeDefinitionIndex = 76839;

class ADGGMMMCKLO : public ::System::Object
{
public:
	::EDFDJPBCCMB* DMCLILMFIIK; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>* BBAMCFDKDFC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADGGMMMCKLO__CTOR_OFFSET))(this);
	}

	::System::Void CALFDGBFPKL(::System::Int32 BIIPOGOMLCE, ::NJAGPMLOPBP BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NJAGPMLOPBP))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_CALFDGBFPKL_OFFSET))(this, BIIPOGOMLCE, BAOFJNDGGCL);
	}

	::System::Void LHDGEHMIDFO(::System::Int32 BIIPOGOMLCE, ::ADGGMMMCKLO_ALEDDIABOOL* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::ADGGMMMCKLO_ALEDDIABOOL*))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_LHDGEHMIDFO_OFFSET))(this, BIIPOGOMLCE, FBOBPCBMJCP);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL(::EDFDJPBCCMB* IDFFLPEBPAL)
	{
		return ((::System::Void(*)(::PVOID, ::EDFDJPBCCMB*))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_KEEAOKKEBJL_OFFSET))(this, IDFFLPEBPAL);
	}

	::NJAGPMLOPBP OCHALHLELMB(::System::Int32 BIIPOGOMLCE)
	{
		return ((::NJAGPMLOPBP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADGGMMMCKLO_OCHALHLELMB_OFFSET))(this, BIIPOGOMLCE);
	}
};
