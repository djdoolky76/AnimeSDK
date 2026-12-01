#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NBCIBGFGDCG__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E126A0)

inline static constexpr unsigned int NBCIBGFGDCG_TypeDefinitionIndex = 49308;

class NBCIBGFGDCG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BAAFDJOCJAJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NBCIBGFGDCG_TypeDefinitionIndex)->GetStaticField(0x51340);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBCIBGFGDCG__CCTOR_OFFSET))();
	}
};
