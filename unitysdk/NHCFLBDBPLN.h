#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDBLBJBKPE.h"
#include "unitysdk/System/Object.h"

class CHGHFCCBELN;

#define NHCFLBDBPLN__CCTOR_OFFSET UNITYSDK_OFFSET(0xF080B10)

inline static constexpr unsigned int NHCFLBDBPLN_TypeDefinitionIndex = 87356;

class NHCFLBDBPLN : public ::System::Object
{
public:
	static ::Il2CppArray<::AJDBLBJBKPE>** StaticGet_MECDJLNJKOB()
	{
		return (::Il2CppArray<::AJDBLBJBKPE>**)Il2CppClass::FromTypeDefinitionIndex(NHCFLBDBPLN_TypeDefinitionIndex)->GetStaticField(0x37FE0);
	}
	static ::CHGHFCCBELN** StaticGet_POMPOCOEFOM()
	{
		return (::CHGHFCCBELN**)Il2CppClass::FromTypeDefinitionIndex(NHCFLBDBPLN_TypeDefinitionIndex)->GetStaticField(0x37FE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHCFLBDBPLN__CCTOR_OFFSET))();
	}
};
