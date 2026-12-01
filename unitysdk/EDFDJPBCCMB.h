#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJAGPMLOPBP.h"
#include "unitysdk/System/Object.h"

class ADGGMMMCKLO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EDFDJPBCCMB_BDPIJHNGJKM_OFFSET UNITYSDK_OFFSET(0x161EC070)
#define EDFDJPBCCMB_CBGMNDILOEI_OFFSET UNITYSDK_OFFSET(0x161EBE80)
#define EDFDJPBCCMB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x161EC260)
#define EDFDJPBCCMB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x161EC360)
#define EDFDJPBCCMB_OCHALHLELMB_OFFSET UNITYSDK_OFFSET(0x161EBDA0)
#define EDFDJPBCCMB__CTOR_OFFSET UNITYSDK_OFFSET(0x161EBCF0)

inline static constexpr unsigned int EDFDJPBCCMB_TypeDefinitionIndex = 68449;

class EDFDJPBCCMB : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* IIBMDFKCGMI; // 0x10
	::ADGGMMMCKLO* DECCEEGODCC; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NJAGPMLOPBP>* EIBLGGPJHHL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDJPBCCMB__CTOR_OFFSET))(this);
	}

	::NJAGPMLOPBP OCHALHLELMB(::System::Int32 BIIPOGOMLCE)
	{
		return ((::NJAGPMLOPBP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDFDJPBCCMB_OCHALHLELMB_OFFSET))(this, BIIPOGOMLCE);
	}

	::System::Void CBGMNDILOEI(::System::Int32 BIIPOGOMLCE, ::NJAGPMLOPBP BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NJAGPMLOPBP))((::PBYTE)hIl2Cpp + EDFDJPBCCMB_CBGMNDILOEI_OFFSET))(this, BIIPOGOMLCE, BAOFJNDGGCL);
	}

	::System::Void BDPIJHNGJKM(::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDFDJPBCCMB_BDPIJHNGJKM_OFFSET))(this, KECPIAOGCHC);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDJPBCCMB_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL(::ADGGMMMCKLO* JALCFDHAFJE)
	{
		return ((::System::Void(*)(::PVOID, ::ADGGMMMCKLO*))((::PBYTE)hIl2Cpp + EDFDJPBCCMB_KEEAOKKEBJL_OFFSET))(this, JALCFDHAFJE);
	}
};
