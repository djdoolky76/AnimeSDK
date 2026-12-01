#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CDOJFJOHKJM__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F4F810)

inline static constexpr unsigned int CDOJFJOHKJM_TypeDefinitionIndex = 64341;

class CDOJFJOHKJM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PDBODGOGBEA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CDOJFJOHKJM_TypeDefinitionIndex)->GetStaticField(0x32910);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDOJFJOHKJM__CCTOR_OFFSET))();
	}
};
