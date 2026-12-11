#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFA576C5B16F7403;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E86717669E078CD6_B6C3ADAC13A06381_OFFSET UNITYSDK_OFFSET(0x13CB99D0)
#define E86717669E078CD6_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0x13CBA550)
#define E86717669E078CD6_F6B523A96ACD2391_OFFSET UNITYSDK_OFFSET(0x13CB98F0)
#define E86717669E078CD6_FEEA149EEA2DE7E3_OFFSET UNITYSDK_OFFSET(0x13CB9C30)
#define E86717669E078CD6__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CBA480)

inline static constexpr unsigned int E86717669E078CD6_TypeDefinitionIndex = 60772;

class E86717669E078CD6 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::FFA576C5B16F7403*>** StaticGet_F336FB637EB8D1C6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::FFA576C5B16F7403*>**)Il2CppClass::FromTypeDefinitionIndex(E86717669E078CD6_TypeDefinitionIndex)->GetStaticField(0x22C20, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::FFA576C5B16F7403*>** StaticGet_EDBC723BECF2D470()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::FFA576C5B16F7403*>**)Il2CppClass::FromTypeDefinitionIndex(E86717669E078CD6_TypeDefinitionIndex)->GetStaticField(0x22C28, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E86717669E078CD6__CCTOR_OFFSET))();
	}

	static ::FFA576C5B16F7403* F6B523A96ACD2391(::System::Type* F001312809ED3B48)
	{
		return ((::FFA576C5B16F7403*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E86717669E078CD6_F6B523A96ACD2391_OFFSET))(F001312809ED3B48);
	}

	static ::FFA576C5B16F7403* FEEA149EEA2DE7E3(::System::Type* F001312809ED3B48)
	{
		return ((::FFA576C5B16F7403*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E86717669E078CD6_FEEA149EEA2DE7E3_OFFSET))(F001312809ED3B48);
	}

	static ::FFA576C5B16F7403* B6C3ADAC13A06381(::System::Type* F001312809ED3B48)
	{
		return ((::FFA576C5B16F7403*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E86717669E078CD6_B6C3ADAC13A06381_OFFSET))(F001312809ED3B48);
	}

	static ::FFA576C5B16F7403* E2B444C7D1A6EE67(::System::Type* F001312809ED3B48)
	{
		return ((::FFA576C5B16F7403*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E86717669E078CD6_E2B444C7D1A6EE67_OFFSET))(F001312809ED3B48);
	}
};
