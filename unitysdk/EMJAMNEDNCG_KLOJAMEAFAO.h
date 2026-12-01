#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMJAMNEDNCG_ICBECNKFAJH;

#define EMJAMNEDNCG_KLOJAMEAFAO_GAAPKBMGMAN_OFFSET UNITYSDK_OFFSET(0x156D7190)
#define EMJAMNEDNCG_KLOJAMEAFAO_JBLEDOFHLMJ_OFFSET UNITYSDK_OFFSET(0x156D7180)
#define EMJAMNEDNCG_KLOJAMEAFAO__CTOR_OFFSET UNITYSDK_OFFSET(0x156D7170)

inline static constexpr unsigned int EMJAMNEDNCG_KLOJAMEAFAO_TypeDefinitionIndex = 58295;

class EMJAMNEDNCG_KLOJAMEAFAO : public ::System::Object
{
public:
	::EMJAMNEDNCG_ICBECNKFAJH* FKJKLFMLNDC; // 0x10
	::System::Int64 DMPDONEPGOE; // 0x18
	::System::Boolean FEJCDDBCFMK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KLOJAMEAFAO__CTOR_OFFSET))(this);
	}

	::System::Boolean JBLEDOFHLMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KLOJAMEAFAO_JBLEDOFHLMJ_OFFSET))(this);
	}

	::System::Void GAAPKBMGMAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KLOJAMEAFAO_GAAPKBMGMAN_OFFSET))(this);
	}
};
