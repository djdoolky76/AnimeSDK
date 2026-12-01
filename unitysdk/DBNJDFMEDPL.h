#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DBNJDFMEDPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F8BBB0)

inline static constexpr unsigned int DBNJDFMEDPL_TypeDefinitionIndex = 62232;

class DBNJDFMEDPL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MGABDLHCAPI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DBNJDFMEDPL_TypeDefinitionIndex)->GetStaticField(0x32F90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBNJDFMEDPL__CCTOR_OFFSET))();
	}
};
