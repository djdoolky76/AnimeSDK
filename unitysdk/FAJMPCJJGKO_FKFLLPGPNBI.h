#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO_CMLCANJLIPM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FAJMPCJJGKO_FKFLLPGPNBI_CNOFBFLBKCG_OFFSET UNITYSDK_OFFSET(0x156F6F10)
#define FAJMPCJJGKO_FKFLLPGPNBI__CTOR_OFFSET UNITYSDK_OFFSET(0x156F6F00)

inline static constexpr unsigned int FAJMPCJJGKO_FKFLLPGPNBI_TypeDefinitionIndex = 90118;

class FAJMPCJJGKO_FKFLLPGPNBI : public ::System::Object
{
public:
	::FAJMPCJJGKO_CMLCANJLIPM* JOKIHLJDNPP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* JAMGONJKMIF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_FKFLLPGPNBI__CTOR_OFFSET))(this);
	}

	::System::Void CNOFBFLBKCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_FKFLLPGPNBI_CNOFBFLBKCG_OFFSET))(this);
	}
};
