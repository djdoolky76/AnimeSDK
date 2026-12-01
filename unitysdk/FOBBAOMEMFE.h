#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOBBAOMEMFE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CF4340)

inline static constexpr unsigned int FOBBAOMEMFE_TypeDefinitionIndex = 56048;

class FOBBAOMEMFE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BDMFJHAIIPF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FOBBAOMEMFE_TypeDefinitionIndex)->GetStaticField(0x40FC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOBBAOMEMFE__CCTOR_OFFSET))();
	}
};
