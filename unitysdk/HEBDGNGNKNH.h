#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HEBDGNGNKNH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CCD230)

inline static constexpr unsigned int HEBDGNGNKNH_TypeDefinitionIndex = 40303;

class HEBDGNGNKNH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FIKMLIPHFNE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HEBDGNGNKNH_TypeDefinitionIndex)->GetStaticField(0x4AEE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEBDGNGNKNH__CCTOR_OFFSET))();
	}
};
