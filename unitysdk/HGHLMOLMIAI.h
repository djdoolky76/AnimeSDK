#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HGHLMOLMIAI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CF0A40)

inline static constexpr unsigned int HGHLMOLMIAI_TypeDefinitionIndex = 71769;

class HGHLMOLMIAI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IOKHBDJPAKJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HGHLMOLMIAI_TypeDefinitionIndex)->GetStaticField(0x4AF20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGHLMOLMIAI__CCTOR_OFFSET))();
	}
};
