#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JHPHMBBDHHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0A08A0)

inline static constexpr unsigned int JHPHMBBDHHP_TypeDefinitionIndex = 63661;

class JHPHMBBDHHP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MBEFDJINNJO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JHPHMBBDHHP_TypeDefinitionIndex)->GetStaticField(0x4B280);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHPHMBBDHHP__CCTOR_OFFSET))();
	}
};
