#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FGLAGLLCDGA__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A90ED0)

inline static constexpr unsigned int FGLAGLLCDGA_TypeDefinitionIndex = 50705;

class FGLAGLLCDGA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LEJKIDLAKHM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FGLAGLLCDGA_TypeDefinitionIndex)->GetStaticField(0x487E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGLAGLLCDGA__CCTOR_OFFSET))();
	}
};
