#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JLAOFONMKDI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0B1940)

inline static constexpr unsigned int JLAOFONMKDI_TypeDefinitionIndex = 96487;

class JLAOFONMKDI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MODOMOJCEMG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JLAOFONMKDI_TypeDefinitionIndex)->GetStaticField(0x4B2C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLAOFONMKDI__CCTOR_OFFSET))();
	}
};
