#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GFMDLBFJBKN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16834B00)

inline static constexpr unsigned int GFMDLBFJBKN_TypeDefinitionIndex = 83238;

class GFMDLBFJBKN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JKNFFOMBAGM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GFMDLBFJBKN_TypeDefinitionIndex)->GetStaticField(0x48960);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFMDLBFJBKN__CCTOR_OFFSET))();
	}
};
