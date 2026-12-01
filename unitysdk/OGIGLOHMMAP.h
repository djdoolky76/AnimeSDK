#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OGIGLOHMMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x143D9770)

inline static constexpr unsigned int OGIGLOHMMAP_TypeDefinitionIndex = 92904;

class OGIGLOHMMAP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NECGDOGKNJB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OGIGLOHMMAP_TypeDefinitionIndex)->GetStaticField(0x54920);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGIGLOHMMAP__CCTOR_OFFSET))();
	}
};
