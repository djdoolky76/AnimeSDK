#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANPEGNMIMCF;
namespace System { class String; }

#define KGIKAJNMGCM_JPHMPPEDCMG_PJBOEMAEPGB_OFFSET UNITYSDK_OFFSET(0x17F18D10)
#define KGIKAJNMGCM_JPHMPPEDCMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F18D00)

inline static constexpr unsigned int KGIKAJNMGCM_JPHMPPEDCMG_TypeDefinitionIndex = 86861;

class KGIKAJNMGCM_JPHMPPEDCMG : public ::System::Object
{
public:
	::ANPEGNMIMCF* IFCHJOBGBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIKAJNMGCM_JPHMPPEDCMG__CTOR_OFFSET))(this);
	}

	::System::String* PJBOEMAEPGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIKAJNMGCM_JPHMPPEDCMG_PJBOEMAEPGB_OFFSET))(this);
	}
};
