#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CJAMPEAIAKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D6AF100)

inline static constexpr unsigned int CJAMPEAIAKD_TypeDefinitionIndex = 66918;

class CJAMPEAIAKD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DIIIPKIDPDM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CJAMPEAIAKD_TypeDefinitionIndex)->GetStaticField(0x3B320);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJAMPEAIAKD__CCTOR_OFFSET))();
	}
};
