#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GMMGBPLLIAO__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FD1150)

inline static constexpr unsigned int GMMGBPLLIAO_TypeDefinitionIndex = 69671;

class GMMGBPLLIAO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JIKHJKKELKP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GMMGBPLLIAO_TypeDefinitionIndex)->GetStaticField(0x53100);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMMGBPLLIAO__CCTOR_OFFSET))();
	}
};
