#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDBMBBKCDPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15978160)

inline static constexpr unsigned int LDBMBBKCDPH_TypeDefinitionIndex = 49487;

class LDBMBBKCDPH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EPEKANFIOEI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LDBMBBKCDPH_TypeDefinitionIndex)->GetStaticField(0x44420);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDBMBBKCDPH__CCTOR_OFFSET))();
	}
};
