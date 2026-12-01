#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EKAFBBOMGJF;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MHPMMOIEKJJ_NIBNAKBJFHN_JJIBIHDDGDA_OFFSET UNITYSDK_OFFSET(0x13202A70)
#define MHPMMOIEKJJ_NIBNAKBJFHN__CTOR_OFFSET UNITYSDK_OFFSET(0x13202A60)

inline static constexpr unsigned int MHPMMOIEKJJ_NIBNAKBJFHN_TypeDefinitionIndex = 77306;

class MHPMMOIEKJJ_NIBNAKBJFHN : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action_2<::System::Boolean, ::EKAFBBOMGJF*>* OCBFBJPHDMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_NIBNAKBJFHN__CTOR_OFFSET))(this);
	}

	::System::Void JJIBIHDDGDA(::System::Boolean MDIDIAOPKEI, ::EKAFBBOMGJF* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EKAFBBOMGJF*))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_NIBNAKBJFHN_JJIBIHDDGDA_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
