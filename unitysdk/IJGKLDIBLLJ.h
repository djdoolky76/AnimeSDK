#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DOMHGGGMBAD;

#define IJGKLDIBLLJ_AJEFCFIGLCH_OFFSET UNITYSDK_OFFSET(0xD05B500)
#define IJGKLDIBLLJ_PIBEMHLMLPH_OFFSET UNITYSDK_OFFSET(0xD05B450)
#define IJGKLDIBLLJ__CCTOR_OFFSET UNITYSDK_OFFSET(0xD05B3F0)

inline static constexpr unsigned int IJGKLDIBLLJ_TypeDefinitionIndex = 54789;

class IJGKLDIBLLJ : public ::System::Object
{
public:
	static ::DOMHGGGMBAD** StaticGet_FHBLAFKJKLO()
	{
		return (::DOMHGGGMBAD**)Il2CppClass::FromTypeDefinitionIndex(IJGKLDIBLLJ_TypeDefinitionIndex)->GetStaticField(0x3D270);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJGKLDIBLLJ__CCTOR_OFFSET))();
	}

	static ::System::Void PIBEMHLMLPH(::DOMHGGGMBAD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::DOMHGGGMBAD*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_PIBEMHLMLPH_OFFSET))(HNKPIJBBEMN);
	}

	static ::DOMHGGGMBAD* AJEFCFIGLCH()
	{
		return ((::DOMHGGGMBAD*(*)())((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_AJEFCFIGLCH_OFFSET))();
	}
};
