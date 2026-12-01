#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FABKKBNIOFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1732AB90)

inline static constexpr unsigned int FABKKBNIOFP_TypeDefinitionIndex = 56595;

class FABKKBNIOFP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AHDJMMIKDJO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FABKKBNIOFP_TypeDefinitionIndex)->GetStaticField(0x53030);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FABKKBNIOFP__CCTOR_OFFSET))();
	}
};
