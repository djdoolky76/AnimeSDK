#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NDBMOFBJOLJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x137C3960)

inline static constexpr unsigned int NDBMOFBJOLJ_TypeDefinitionIndex = 45608;

class NDBMOFBJOLJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PBLHEKHFFJP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NDBMOFBJOLJ_TypeDefinitionIndex)->GetStaticField(0x52820);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDBMOFBJOLJ__CCTOR_OFFSET))();
	}
};
