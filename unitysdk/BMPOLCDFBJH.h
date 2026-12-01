#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BMPOLCDFBJH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A9B510)

inline static constexpr unsigned int BMPOLCDFBJH_TypeDefinitionIndex = 39675;

class BMPOLCDFBJH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GDCIFDEMCAK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BMPOLCDFBJH_TypeDefinitionIndex)->GetStaticField(0x51950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMPOLCDFBJH__CCTOR_OFFSET))();
	}
};
