#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HAAMDMNMABN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FDF670)

inline static constexpr unsigned int HAAMDMNMABN_TypeDefinitionIndex = 60070;

class HAAMDMNMABN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KGHHIKHMFLP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HAAMDMNMABN_TypeDefinitionIndex)->GetStaticField(0x53120);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HAAMDMNMABN__CCTOR_OFFSET))();
	}
};
