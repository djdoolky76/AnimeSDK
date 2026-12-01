#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJJIOHBECLF;
class KFHINBDDFHP;

#define KFHINBDDFHP_BJIEOKPMCNO_HOFJBKPBNAB_OFFSET UNITYSDK_OFFSET(0x19EFC110)
#define KFHINBDDFHP_BJIEOKPMCNO__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFC100)

inline static constexpr unsigned int KFHINBDDFHP_BJIEOKPMCNO_TypeDefinitionIndex = 55334;

class KFHINBDDFHP_BJIEOKPMCNO : public ::System::Object
{
public:
	::KFHINBDDFHP* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHINBDDFHP_BJIEOKPMCNO__CTOR_OFFSET))(this);
	}

	::FJJIOHBECLF* HOFJBKPBNAB()
	{
		return ((::FJJIOHBECLF*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHINBDDFHP_BJIEOKPMCNO_HOFJBKPBNAB_OFFSET))(this);
	}
};
