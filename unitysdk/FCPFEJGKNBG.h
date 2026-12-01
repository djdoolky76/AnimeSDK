#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FCPFEJGKNBG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17155450)

inline static constexpr unsigned int FCPFEJGKNBG_TypeDefinitionIndex = 61685;

class FCPFEJGKNBG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PCIHIMPPNLJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FCPFEJGKNBG_TypeDefinitionIndex)->GetStaticField(0x54D30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCPFEJGKNBG__CCTOR_OFFSET))();
	}
};
