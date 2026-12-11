#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1EB4D25AA599416.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A30720954A5FE3AE_E927CDA97A79C24C_ACF3BE12A194077E_OFFSET UNITYSDK_OFFSET(0xB89BEF0)
#define A30720954A5FE3AE_E927CDA97A79C24C_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0xB89BDA0)
#define A30720954A5FE3AE_E927CDA97A79C24C__CTOR_OFFSET UNITYSDK_OFFSET(0xB89AE70)

inline static constexpr unsigned int A30720954A5FE3AE_E927CDA97A79C24C_TypeDefinitionIndex = 9260;

class A30720954A5FE3AE_E927CDA97A79C24C
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::F1EB4D25AA599416>* A5213C07DB0F73AB; // 0x10

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::Type*, ::F1EB4D25AA599416>* F12B3D2A5039D1ED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Type*, ::F1EB4D25AA599416>*))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E927CDA97A79C24C__CTOR_OFFSET))(this, F12B3D2A5039D1ED);
	}

	::System::Int32 F7BBB46156606624(::System::Type* EFF1A49B2A0B062F, ::System::Type* B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E927CDA97A79C24C_F7BBB46156606624_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Int32 ACF3BE12A194077E(::System::Type* F001312809ED3B48)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E927CDA97A79C24C_ACF3BE12A194077E_OFFSET))(this, F001312809ED3B48);
	}
};
