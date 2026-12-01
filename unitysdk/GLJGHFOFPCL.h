#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GLJGHFOFPCL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CAB250)

inline static constexpr unsigned int GLJGHFOFPCL_TypeDefinitionIndex = 75365;

class GLJGHFOFPCL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LPCJOFGBBLC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GLJGHFOFPCL_TypeDefinitionIndex)->GetStaticField(0x558E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLJGHFOFPCL__CCTOR_OFFSET))();
	}
};
