#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PPJMJDNEMNM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF6D890)

inline static constexpr unsigned int PPJMJDNEMNM_TypeDefinitionIndex = 51752;

class PPJMJDNEMNM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DAIOEPGADAN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PPJMJDNEMNM_TypeDefinitionIndex)->GetStaticField(0x4EA30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPJMJDNEMNM__CCTOR_OFFSET))();
	}
};
