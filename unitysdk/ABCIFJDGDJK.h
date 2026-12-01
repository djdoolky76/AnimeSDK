#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ABCIFJDGDJK__CCTOR_OFFSET UNITYSDK_OFFSET(0x164DD010)

inline static constexpr unsigned int ABCIFJDGDJK_TypeDefinitionIndex = 70911;

class ABCIFJDGDJK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FGECHFNKJBK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ABCIFJDGDJK_TypeDefinitionIndex)->GetStaticField(0x53B80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABCIFJDGDJK__CCTOR_OFFSET))();
	}
};
