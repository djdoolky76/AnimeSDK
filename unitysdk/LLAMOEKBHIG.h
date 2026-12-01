#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LLAMOEKBHIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x13603DA0)

inline static constexpr unsigned int LLAMOEKBHIG_TypeDefinitionIndex = 86175;

class LLAMOEKBHIG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OGMAGGPFPDF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LLAMOEKBHIG_TypeDefinitionIndex)->GetStaticField(0x41820);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLAMOEKBHIG__CCTOR_OFFSET))();
	}
};
