#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FBBMPOEHIGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x13484D40)

inline static constexpr unsigned int FBBMPOEHIGN_TypeDefinitionIndex = 90973;

class FBBMPOEHIGN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PAPMPDHCBDC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FBBMPOEHIGN_TypeDefinitionIndex)->GetStaticField(0x4D910);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBBMPOEHIGN__CCTOR_OFFSET))();
	}
};
