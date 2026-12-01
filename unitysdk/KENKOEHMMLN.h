#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KENKOEHMMLN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F18340)

inline static constexpr unsigned int KENKOEHMMLN_TypeDefinitionIndex = 72798;

class KENKOEHMMLN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NEDIFDIEOCC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KENKOEHMMLN_TypeDefinitionIndex)->GetStaticField(0x3E4D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KENKOEHMMLN__CCTOR_OFFSET))();
	}
};
