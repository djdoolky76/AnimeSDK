#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
class LKFLLOIPLKC;
namespace System { class Action; }
template <typename T> class GNLPHIKEIML_1;

#define IACDMKFJNCH_HONKIABBKON_MIDHGJJBOIL_OFFSET UNITYSDK_OFFSET(0x19CF73F0)
#define IACDMKFJNCH_HONKIABBKON_OGHAPFNBLIN_OFFSET UNITYSDK_OFFSET(0x19CF7450)
#define IACDMKFJNCH_HONKIABBKON__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF73E0)

inline static constexpr unsigned int IACDMKFJNCH_HONKIABBKON_TypeDefinitionIndex = 52982;

class IACDMKFJNCH_HONKIABBKON : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* DIMOLDPMDPH; // 0x18
	::System::UInt32 CJDHHKACOIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HONKIABBKON__CTOR_OFFSET))(this);
	}

	::System::Void MIDHGJJBOIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HONKIABBKON_MIDHGJJBOIL_OFFSET))(this);
	}

	::System::Void OGHAPFNBLIN(::GNLPHIKEIML_1<::LKFLLOIPLKC*>* LJMNGMOJOCL)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::LKFLLOIPLKC*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HONKIABBKON_OGHAPFNBLIN_OFFSET))(this, LJMNGMOJOCL);
	}
};
