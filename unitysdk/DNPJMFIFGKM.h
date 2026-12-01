#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GIAOGFILBGB;
class MOCIFGABPCK;

#define DNPJMFIFGKM__CTOR_OFFSET UNITYSDK_OFFSET(0x19F12490)

inline static constexpr unsigned int DNPJMFIFGKM_TypeDefinitionIndex = 55612;

class DNPJMFIFGKM : public ::System::Object
{
public:
	::MOCIFGABPCK* NFIKBMHEBIP; // 0x10
	::MOCIFGABPCK* AMMILLENFEF; // 0x18
	::GIAOGFILBGB* LPCKDJFAEPJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPJMFIFGKM__CTOR_OFFSET))(this);
	}
};
