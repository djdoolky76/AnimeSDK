#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BDOHEPMMEPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x151A9A60)

inline static constexpr unsigned int BDOHEPMMEPH_TypeDefinitionIndex = 51780;

class BDOHEPMMEPH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DPMABCIPINH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BDOHEPMMEPH_TypeDefinitionIndex)->GetStaticField(0x4D530);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDOHEPMMEPH__CCTOR_OFFSET))();
	}
};
