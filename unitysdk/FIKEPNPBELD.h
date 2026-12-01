#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FIKEPNPBELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1734EEF0)

inline static constexpr unsigned int FIKEPNPBELD_TypeDefinitionIndex = 93470;

class FIKEPNPBELD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KFJNMOFOKOI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FIKEPNPBELD_TypeDefinitionIndex)->GetStaticField(0x53060);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIKEPNPBELD__CCTOR_OFFSET))();
	}
};
