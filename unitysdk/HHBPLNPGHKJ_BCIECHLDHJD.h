#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHBPLNPGHKJ;
class JCLOKDEPJPI;

#define HHBPLNPGHKJ_BCIECHLDHJD_OJPHENIAMIL_OFFSET UNITYSDK_OFFSET(0x15BEA090)
#define HHBPLNPGHKJ_BCIECHLDHJD__CTOR_OFFSET UNITYSDK_OFFSET(0x15BEA080)

inline static constexpr unsigned int HHBPLNPGHKJ_BCIECHLDHJD_TypeDefinitionIndex = 88594;

class HHBPLNPGHKJ_BCIECHLDHJD : public ::System::Object
{
public:
	::JCLOKDEPJPI* LNNMCLFNJLK; // 0x10
	::HHBPLNPGHKJ* FNBOEMNMCMG; // 0x18
	::System::Int32 LLOOFEFAFLC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_BCIECHLDHJD__CTOR_OFFSET))(this);
	}

	::System::Void OJPHENIAMIL(::System::Int32 GAKGFFJGEMC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_BCIECHLDHJD_OJPHENIAMIL_OFFSET))(this, GAKGFFJGEMC);
	}
};
