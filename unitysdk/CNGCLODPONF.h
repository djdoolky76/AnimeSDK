#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CNGCLODPONF__CCTOR_OFFSET UNITYSDK_OFFSET(0x192CEDF0)

inline static constexpr unsigned int CNGCLODPONF_TypeDefinitionIndex = 78018;

class CNGCLODPONF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AAKMBKAMGJG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CNGCLODPONF_TypeDefinitionIndex)->GetStaticField(0x54BD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNGCLODPONF__CCTOR_OFFSET))();
	}
};
