#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BANDAFIDNHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DBCCA0)

inline static constexpr unsigned int BANDAFIDNHN_TypeDefinitionIndex = 45827;

class BANDAFIDNHN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GCBNPCJLBCE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BANDAFIDNHN_TypeDefinitionIndex)->GetStaticField(0x4ED10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BANDAFIDNHN__CCTOR_OFFSET))();
	}
};
