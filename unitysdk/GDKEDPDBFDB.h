#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GDKEDPDBFDB__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C0AA00)

inline static constexpr unsigned int GDKEDPDBFDB_TypeDefinitionIndex = 82175;

class GDKEDPDBFDB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ECPLCNMAGOA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GDKEDPDBFDB_TypeDefinitionIndex)->GetStaticField(0x530D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDKEDPDBFDB__CCTOR_OFFSET))();
	}
};
