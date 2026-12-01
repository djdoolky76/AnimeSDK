#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LPFMBAAHHGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16569290)

inline static constexpr unsigned int LPFMBAAHHGN_TypeDefinitionIndex = 72727;

class LPFMBAAHHGN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ENMCBHEKABE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LPFMBAAHHGN_TypeDefinitionIndex)->GetStaticField(0x34F00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPFMBAAHHGN__CCTOR_OFFSET))();
	}
};
