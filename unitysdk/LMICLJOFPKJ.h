#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LMICLJOFPKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1266CB80)

inline static constexpr unsigned int LMICLJOFPKJ_TypeDefinitionIndex = 69905;

class LMICLJOFPKJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CCAJOIFDDOB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LMICLJOFPKJ_TypeDefinitionIndex)->GetStaticField(0x55AC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMICLJOFPKJ__CCTOR_OFFSET))();
	}
};
