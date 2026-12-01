#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMIABIFLPEC_ABIJJLJFGFH_MEKCPIKCMCL_OFFSET UNITYSDK_OFFSET(0x18C38B60)
#define LMIABIFLPEC_ABIJJLJFGFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18C38AD0)

inline static constexpr unsigned int LMIABIFLPEC_ABIJJLJFGFH_TypeDefinitionIndex = 15329;

class LMIABIFLPEC_ABIJJLJFGFH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Object*>* _BPHPPFEJLHA_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_ABIJJLJFGFH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Object*>* MEKCPIKCMCL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_ABIJJLJFGFH_MEKCPIKCMCL_OFFSET))(this);
	}
};
