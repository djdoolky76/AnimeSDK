#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DGOCHIECAJM__CCTOR_OFFSET UNITYSDK_OFFSET(0x142FF650)

inline static constexpr unsigned int DGOCHIECAJM_TypeDefinitionIndex = 69131;

class DGOCHIECAJM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NHFHLBIGINA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DGOCHIECAJM_TypeDefinitionIndex)->GetStaticField(0x51A50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGOCHIECAJM__CCTOR_OFFSET))();
	}
};
