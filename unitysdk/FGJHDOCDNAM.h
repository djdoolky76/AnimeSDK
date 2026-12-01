#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FGJHDOCDNAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CC8FC0)

inline static constexpr unsigned int FGJHDOCDNAM_TypeDefinitionIndex = 68038;

class FGJHDOCDNAM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EMFJEOONDHG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FGJHDOCDNAM_TypeDefinitionIndex)->GetStaticField(0x40E10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGJHDOCDNAM__CCTOR_OFFSET))();
	}
};
