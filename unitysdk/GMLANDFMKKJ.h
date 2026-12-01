#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GMLANDFMKKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14601730)

inline static constexpr unsigned int GMLANDFMKKJ_TypeDefinitionIndex = 54390;

class GMLANDFMKKJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KAFDGHAKFIJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GMLANDFMKKJ_TypeDefinitionIndex)->GetStaticField(0x4F380);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMLANDFMKKJ__CCTOR_OFFSET))();
	}
};
