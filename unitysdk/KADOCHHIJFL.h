#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KADOCHHIJFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1811F230)

inline static constexpr unsigned int KADOCHHIJFL_TypeDefinitionIndex = 56384;

class KADOCHHIJFL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KALHMDFFLCG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KADOCHHIJFL_TypeDefinitionIndex)->GetStaticField(0x53210);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KADOCHHIJFL__CCTOR_OFFSET))();
	}
};
