#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FIFIOIEHDMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17B9DCC0)

inline static constexpr unsigned int FIFIOIEHDMG_TypeDefinitionIndex = 53217;

class FIFIOIEHDMG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IHICKAFAPEP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FIFIOIEHDMG_TypeDefinitionIndex)->GetStaticField(0x4AB70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIFIOIEHDMG__CCTOR_OFFSET))();
	}
};
