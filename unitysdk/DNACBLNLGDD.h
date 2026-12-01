#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DNACBLNLGDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D21220)

inline static constexpr unsigned int DNACBLNLGDD_TypeDefinitionIndex = 95537;

class DNACBLNLGDD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MLLDJPJODNI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DNACBLNLGDD_TypeDefinitionIndex)->GetStaticField(0x51A80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNACBLNLGDD__CCTOR_OFFSET))();
	}
};
