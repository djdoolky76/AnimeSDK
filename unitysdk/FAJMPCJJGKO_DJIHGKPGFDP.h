#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO_NDPJBKPEBHD;
class PPKPJJMLIHG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FAJMPCJJGKO_DJIHGKPGFDP_HJMPMMEIICO_OFFSET UNITYSDK_OFFSET(0x156F6670)
#define FAJMPCJJGKO_DJIHGKPGFDP__CTOR_OFFSET UNITYSDK_OFFSET(0x156F6660)

inline static constexpr unsigned int FAJMPCJJGKO_DJIHGKPGFDP_TypeDefinitionIndex = 90137;

class FAJMPCJJGKO_DJIHGKPGFDP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PPKPJJMLIHG*>* JAMGONJKMIF; // 0x10
	::FAJMPCJJGKO_NDPJBKPEBHD* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_DJIHGKPGFDP__CTOR_OFFSET))(this);
	}

	::System::Void HJMPMMEIICO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_DJIHGKPGFDP_HJMPMMEIICO_OFFSET))(this);
	}
};
