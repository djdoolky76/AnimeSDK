#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHGGBHDLIEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BD6D10)

inline static constexpr unsigned int CHGGBHDLIEM_TypeDefinitionIndex = 78481;

class CHGGBHDLIEM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NMHJGDCJIII()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CHGGBHDLIEM_TypeDefinitionIndex)->GetStaticField(0x50470);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHGGBHDLIEM__CCTOR_OFFSET))();
	}
};
