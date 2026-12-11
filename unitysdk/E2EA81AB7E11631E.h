#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A2F67B4BECE0E904;
class BD1177EC22E62A07;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E2EA81AB7E11631E_A7D15E0E1C2CF1CE_OFFSET UNITYSDK_OFFSET(0xADB3060)
#define E2EA81AB7E11631E_F9B7706F1724F380_OFFSET UNITYSDK_OFFSET(0xADB31C0)
#define E2EA81AB7E11631E__CTOR_OFFSET UNITYSDK_OFFSET(0xADB3100)

inline static constexpr unsigned int E2EA81AB7E11631E_TypeDefinitionIndex = 5189;

class E2EA81AB7E11631E : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BD1177EC22E62A07*>* F944DD3B368D7CCD; // 0x10
	::A2F67B4BECE0E904* E1620795F1472763; // 0x18

	::System::Void _ctor(::A2F67B4BECE0E904* E1620795F1472763)
	{
		return ((::System::Void(*)(::PVOID, ::A2F67B4BECE0E904*))((::PBYTE)hIl2Cpp + E2EA81AB7E11631E__CTOR_OFFSET))(this, E1620795F1472763);
	}

	::System::Void A7D15E0E1C2CF1CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2EA81AB7E11631E_A7D15E0E1C2CF1CE_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>* F9B7706F1724F380()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E2EA81AB7E11631E_F9B7706F1724F380_OFFSET))(this);
	}
};
