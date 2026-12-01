#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NKHGCEKLNIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17026C00)

inline static constexpr unsigned int NKHGCEKLNIN_TypeDefinitionIndex = 89824;

class NKHGCEKLNIN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IIAFCIAMFOJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NKHGCEKLNIN_TypeDefinitionIndex)->GetStaticField(0x42840);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKHGCEKLNIN__CCTOR_OFFSET))();
	}
};
