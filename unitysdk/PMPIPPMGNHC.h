#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PMPIPPMGNHC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF33760)

inline static constexpr unsigned int PMPIPPMGNHC_TypeDefinitionIndex = 62648;

class PMPIPPMGNHC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PGHJBCOFKJA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PMPIPPMGNHC_TypeDefinitionIndex)->GetStaticField(0x4E980);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMPIPPMGNHC__CCTOR_OFFSET))();
	}
};
