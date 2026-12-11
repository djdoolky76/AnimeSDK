#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define E162818F2B27ADBE_ADA5FC65941F82E1_OFFSET UNITYSDK_OFFSET(0x9D6E5E0)
#define E162818F2B27ADBE_AF59012FF93C406D_OFFSET UNITYSDK_OFFSET(0x9D6EB20)
#define E162818F2B27ADBE_E37FDDD2D0129CB5_OFFSET UNITYSDK_OFFSET(0x9D6F570)

inline static constexpr unsigned int E162818F2B27ADBE_TypeDefinitionIndex = 22926;

class E162818F2B27ADBE : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_EA5FEA46E96F1465()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E162818F2B27ADBE_TypeDefinitionIndex)->GetStaticField(0x6CF0, 1);
	}

	static ::System::Void ADA5FC65941F82E1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E162818F2B27ADBE_ADA5FC65941F82E1_OFFSET))();
	}

	static ::System::Void AF59012FF93C406D()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E162818F2B27ADBE_AF59012FF93C406D_OFFSET))();
	}

	static ::System::Void E37FDDD2D0129CB5()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E162818F2B27ADBE_E37FDDD2D0129CB5_OFFSET))();
	}
};
