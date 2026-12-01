#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DENPGCJPAJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x13ADF750)

inline static constexpr unsigned int DENPGCJPAJA_TypeDefinitionIndex = 72618;

class DENPGCJPAJA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AOOINOAJIOI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DENPGCJPAJA_TypeDefinitionIndex)->GetStaticField(0x39D00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DENPGCJPAJA__CCTOR_OFFSET))();
	}
};
