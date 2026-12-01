#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JPKFPKDAJIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F09770)

inline static constexpr unsigned int JPKFPKDAJIN_TypeDefinitionIndex = 74743;

class JPKFPKDAJIN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FFPEADBLGLL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JPKFPKDAJIN_TypeDefinitionIndex)->GetStaticField(0x3E3D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JPKFPKDAJIN__CCTOR_OFFSET))();
	}
};
