#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MILAEBLDBPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1276CB50)

inline static constexpr unsigned int MILAEBLDBPE_TypeDefinitionIndex = 58439;

class MILAEBLDBPE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KNENINNJHAP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MILAEBLDBPE_TypeDefinitionIndex)->GetStaticField(0x3B730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MILAEBLDBPE__CCTOR_OFFSET))();
	}
};
