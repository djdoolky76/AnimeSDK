#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EPHJNILGJAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x156E9600)

inline static constexpr unsigned int EPHJNILGJAL_TypeDefinitionIndex = 71702;

class EPHJNILGJAL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FEENKDOAOKN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EPHJNILGJAL_TypeDefinitionIndex)->GetStaticField(0x4AAC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPHJNILGJAL__CCTOR_OFFSET))();
	}
};
