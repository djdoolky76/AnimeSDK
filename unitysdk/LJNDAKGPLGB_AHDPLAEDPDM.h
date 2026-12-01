#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define LJNDAKGPLGB_AHDPLAEDPDM_FNJDHLGEBOC_OFFSET UNITYSDK_OFFSET(0x15F1EBA0)
#define LJNDAKGPLGB_AHDPLAEDPDM__CTOR_OFFSET UNITYSDK_OFFSET(0x15F148A0)

inline static constexpr unsigned int LJNDAKGPLGB_AHDPLAEDPDM_TypeDefinitionIndex = 75837;

class LJNDAKGPLGB_AHDPLAEDPDM : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_AHDPLAEDPDM__CTOR_OFFSET))(this);
	}

	::System::Void FNJDHLGEBOC(::System::Int32 PPGPOOKJKMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_AHDPLAEDPDM_FNJDHLGEBOC_OFFSET))(this, PPGPOOKJKMG);
	}
};
