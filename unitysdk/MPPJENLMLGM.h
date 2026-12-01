#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MPPJENLMLGM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1256FFA0)

inline static constexpr unsigned int MPPJENLMLGM_TypeDefinitionIndex = 68360;

class MPPJENLMLGM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MLFJNEDGLJN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MPPJENLMLGM_TypeDefinitionIndex)->GetStaticField(0x55020);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPPJENLMLGM__CCTOR_OFFSET))();
	}
};
