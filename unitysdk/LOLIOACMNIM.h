#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LOLIOACMNIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DCA940)

inline static constexpr unsigned int LOLIOACMNIM_TypeDefinitionIndex = 56114;

class LOLIOACMNIM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HMOEPOEHFMG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LOLIOACMNIM_TypeDefinitionIndex)->GetStaticField(0x44530);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOLIOACMNIM__CCTOR_OFFSET))();
	}
};
