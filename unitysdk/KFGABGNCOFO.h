#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KFGABGNCOFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C9A1C90)

inline static constexpr unsigned int KFGABGNCOFO_TypeDefinitionIndex = 41431;

class KFGABGNCOFO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HDCHPLGDPJM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KFGABGNCOFO_TypeDefinitionIndex)->GetStaticField(0x41600);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFGABGNCOFO__CCTOR_OFFSET))();
	}
};
