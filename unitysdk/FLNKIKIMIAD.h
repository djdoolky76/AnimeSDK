#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLNKIKIMIAD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BB9250)

inline static constexpr unsigned int FLNKIKIMIAD_TypeDefinitionIndex = 43052;

class FLNKIKIMIAD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BHFDEAOIKDF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FLNKIKIMIAD_TypeDefinitionIndex)->GetStaticField(0x4AD20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLNKIKIMIAD__CCTOR_OFFSET))();
	}
};
