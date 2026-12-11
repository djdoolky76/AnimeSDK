#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define B26A39551947C84E_AB254B8313BDB114_OFFSET UNITYSDK_OFFSET(0xB073E20)
#define B26A39551947C84E_BC86B28602A99EFA_OFFSET UNITYSDK_OFFSET(0xB073EC0)
#define B26A39551947C84E_E2644538DB54B107_OFFSET UNITYSDK_OFFSET(0xB073D80)

inline static constexpr unsigned int B26A39551947C84E_TypeDefinitionIndex = 6056;

class B26A39551947C84E : public ::System::Object
{
public:
	static ::System::UInt64* StaticGet_F563246B2A5F390C()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(B26A39551947C84E_TypeDefinitionIndex)->GetStaticField(0x7BF8, 1);
	}
	// static const ::System::UInt64 ACB3B5A1DD7E4C42 = 0x0; // 0x0

	static ::System::Void E2644538DB54B107()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B26A39551947C84E_E2644538DB54B107_OFFSET))();
	}

	static ::System::UInt64 AB254B8313BDB114()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + B26A39551947C84E_AB254B8313BDB114_OFFSET))();
	}

	static ::System::Boolean BC86B28602A99EFA(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + B26A39551947C84E_BC86B28602A99EFA_OFFSET))(FACD45542242DFC4);
	}
};
