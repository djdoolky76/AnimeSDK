#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KCKOEGMOCGB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1793E260)

inline static constexpr unsigned int KCKOEGMOCGB_TypeDefinitionIndex = 95666;

class KCKOEGMOCGB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HHFPNACEKHL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KCKOEGMOCGB_TypeDefinitionIndex)->GetStaticField(0x46B40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCKOEGMOCGB__CCTOR_OFFSET))();
	}
};
