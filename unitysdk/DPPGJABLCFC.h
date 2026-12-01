#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DPPGJABLCFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x161E21C0)

inline static constexpr unsigned int DPPGJABLCFC_TypeDefinitionIndex = 56720;

class DPPGJABLCFC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DHOIPFEKJNA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DPPGJABLCFC_TypeDefinitionIndex)->GetStaticField(0x4F070);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPPGJABLCFC__CCTOR_OFFSET))();
	}
};
