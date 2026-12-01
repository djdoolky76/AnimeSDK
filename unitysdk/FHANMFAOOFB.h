#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FHANMFAOOFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1734E190)

inline static constexpr unsigned int FHANMFAOOFB_TypeDefinitionIndex = 86037;

class FHANMFAOOFB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IAOKJAIHAPC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FHANMFAOOFB_TypeDefinitionIndex)->GetStaticField(0x53050);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHANMFAOOFB__CCTOR_OFFSET))();
	}
};
