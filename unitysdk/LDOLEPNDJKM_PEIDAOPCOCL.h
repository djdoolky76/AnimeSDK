#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LDOLEPNDJKM;

#define LDOLEPNDJKM_PEIDAOPCOCL_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x17F65210)
#define LDOLEPNDJKM_PEIDAOPCOCL__CTOR_OFFSET UNITYSDK_OFFSET(0x17F65200)

inline static constexpr unsigned int LDOLEPNDJKM_PEIDAOPCOCL_TypeDefinitionIndex = 60241;

class LDOLEPNDJKM_PEIDAOPCOCL : public ::System::Object
{
public:
	::LDOLEPNDJKM* FNBOEMNMCMG; // 0x10
	::System::Int32 ODAELEHLMBM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOLEPNDJKM_PEIDAOPCOCL__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOLEPNDJKM_PEIDAOPCOCL_IBODJFJAENM_OFFSET))(this);
	}
};
