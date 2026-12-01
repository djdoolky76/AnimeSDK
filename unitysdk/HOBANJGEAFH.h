#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HOBANJGEAFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1697FBA0)

inline static constexpr unsigned int HOBANJGEAFH_TypeDefinitionIndex = 86363;

class HOBANJGEAFH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EJNLNKPGOPO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HOBANJGEAFH_TypeDefinitionIndex)->GetStaticField(0x51D00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOBANJGEAFH__CCTOR_OFFSET))();
	}
};
