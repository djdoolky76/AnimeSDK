#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHMJLENGOAB.h"
#include "unitysdk/System/Object.h"

class AAJAIIBICGI;
class EEOAECGADLO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHELLMEPCCF_HIEDOKGBAKF_OFFSET UNITYSDK_OFFSET(0x1775B300)
#define FHELLMEPCCF_LDNIMFDIBJH_OFFSET UNITYSDK_OFFSET(0x1775B160)
#define FHELLMEPCCF_MGOFCGFGDPC_OFFSET UNITYSDK_OFFSET(0x1775B410)
#define FHELLMEPCCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1775B150)

inline static constexpr unsigned int FHELLMEPCCF_TypeDefinitionIndex = 40420;

class FHELLMEPCCF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EEOAECGADLO*>* IPNFCLAHAAO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHELLMEPCCF__CTOR_OFFSET))(this);
	}

	::EEOAECGADLO* LDNIMFDIBJH(::HHMJLENGOAB EOEPFIAOHPH)
	{
		return ((::EEOAECGADLO*(*)(::PVOID, ::HHMJLENGOAB))((::PBYTE)hIl2Cpp + FHELLMEPCCF_LDNIMFDIBJH_OFFSET))(this, EOEPFIAOHPH);
	}

	::System::Void HIEDOKGBAKF(::EEOAECGADLO* KPOGLDEGLCN)
	{
		return ((::System::Void(*)(::PVOID, ::EEOAECGADLO*))((::PBYTE)hIl2Cpp + FHELLMEPCCF_HIEDOKGBAKF_OFFSET))(this, KPOGLDEGLCN);
	}

	::System::Void MGOFCGFGDPC(::AAJAIIBICGI* BJDOOOBJICB, ::System::Boolean NJHOKPJKHCL)
	{
		return ((::System::Void(*)(::PVOID, ::AAJAIIBICGI*, ::System::Boolean))((::PBYTE)hIl2Cpp + FHELLMEPCCF_MGOFCGFGDPC_OFFSET))(this, BJDOOOBJICB, NJHOKPJKHCL);
	}
};
