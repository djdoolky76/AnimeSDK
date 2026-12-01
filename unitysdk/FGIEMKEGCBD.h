#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FGIEMKEGCBD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1602F9D0)

inline static constexpr unsigned int FGIEMKEGCBD_TypeDefinitionIndex = 58838;

class FGIEMKEGCBD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AEHDDKOMKKM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FGIEMKEGCBD_TypeDefinitionIndex)->GetStaticField(0x51B80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGIEMKEGCBD__CCTOR_OFFSET))();
	}
};
