#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EHPKPHMPJIC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B85B80)

inline static constexpr unsigned int EHPKPHMPJIC_TypeDefinitionIndex = 50354;

class EHPKPHMPJIC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MBEHHCJLNKM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EHPKPHMPJIC_TypeDefinitionIndex)->GetStaticField(0x3D9D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHPKPHMPJIC__CCTOR_OFFSET))();
	}
};
