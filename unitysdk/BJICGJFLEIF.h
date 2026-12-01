#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BJICGJFLEIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x153E4E10)

inline static constexpr unsigned int BJICGJFLEIF_TypeDefinitionIndex = 53579;

class BJICGJFLEIF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JIJLLFGKLMC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BJICGJFLEIF_TypeDefinitionIndex)->GetStaticField(0x3D500);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJICGJFLEIF__CCTOR_OFFSET))();
	}
};
