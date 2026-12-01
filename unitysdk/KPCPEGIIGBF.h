#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KPCPEGIIGBF__CCTOR_OFFSET UNITYSDK_OFFSET(0x168EB010)

inline static constexpr unsigned int KPCPEGIIGBF_TypeDefinitionIndex = 70063;

class KPCPEGIIGBF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FFCEEINCOCC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KPCPEGIIGBF_TypeDefinitionIndex)->GetStaticField(0x4B510);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPCPEGIIGBF__CCTOR_OFFSET))();
	}
};
