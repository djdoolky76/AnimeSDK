#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PPHOFBOAPMI_MIAAKHLJIBC_OFFSET UNITYSDK_OFFSET(0x1D0E5780)
#define PPHOFBOAPMI_NOMFINFCLHC_OFFSET UNITYSDK_OFFSET(0x1D0E5830)
#define PPHOFBOAPMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D0E5730)
#define PPHOFBOAPMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E5720)

inline static constexpr unsigned int PPHOFBOAPMI_TypeDefinitionIndex = 55874;

class PPHOFBOAPMI : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::UInt16>** StaticGet_CCOJHJMNMBN()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt16>**)Il2CppClass::FromTypeDefinitionIndex(PPHOFBOAPMI_TypeDefinitionIndex)->GetStaticField(0x42EB0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHOFBOAPMI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPHOFBOAPMI__CCTOR_OFFSET))();
	}

	static ::System::Boolean MIAAKHLJIBC(::System::UInt16 KOLBHLMKMCK)
	{
		return ((::System::Boolean(*)(::System::UInt16))((::PBYTE)hIl2Cpp + PPHOFBOAPMI_MIAAKHLJIBC_OFFSET))(KOLBHLMKMCK);
	}

	static ::System::Void NOMFINFCLHC(::System::UInt16 KOLBHLMKMCK, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::UInt16, ::System::Boolean))((::PBYTE)hIl2Cpp + PPHOFBOAPMI_NOMFINFCLHC_OFFSET))(KOLBHLMKMCK, HNKPIJBBEMN);
	}
};
