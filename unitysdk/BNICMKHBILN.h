#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BNICMKHBILN__CCTOR_OFFSET UNITYSDK_OFFSET(0x126C1450)

inline static constexpr unsigned int BNICMKHBILN_TypeDefinitionIndex = 40780;

class BNICMKHBILN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KBHGIKMIPJO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BNICMKHBILN_TypeDefinitionIndex)->GetStaticField(0x45E10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNICMKHBILN__CCTOR_OFFSET))();
	}
};
