#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E6153ADC4DF6AF2C.h"

class F2264B19302199CA_EBF37AF264A43A5C;

#define F2264B19302199CA__CCTOR_OFFSET UNITYSDK_OFFSET(0xCB10640)
#define F2264B19302199CA__CTOR_OFFSET UNITYSDK_OFFSET(0xCB10630)

inline static constexpr unsigned int F2264B19302199CA_TypeDefinitionIndex = 15393;

class F2264B19302199CA : public ::E6153ADC4DF6AF2C
{
public:
	static ::F2264B19302199CA_EBF37AF264A43A5C** StaticGet_FABAFC84CD9B73B0()
	{
		return (::F2264B19302199CA_EBF37AF264A43A5C**)Il2CppClass::FromTypeDefinitionIndex(F2264B19302199CA_TypeDefinitionIndex)->GetStaticField(0xA050, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2264B19302199CA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F2264B19302199CA__CCTOR_OFFSET))();
	}
};
