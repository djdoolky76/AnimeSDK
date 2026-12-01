#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JFBHFBEEMNA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C913EF0)

inline static constexpr unsigned int JFBHFBEEMNA_TypeDefinitionIndex = 70496;

class JFBHFBEEMNA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CGNFMEDDEDI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JFBHFBEEMNA_TypeDefinitionIndex)->GetStaticField(0x54180);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFBHFBEEMNA__CCTOR_OFFSET))();
	}
};
