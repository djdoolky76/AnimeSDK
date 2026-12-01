#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_LAIIJBHEJGL_AJBHOJNGILF_OFFSET UNITYSDK_OFFSET(0x18B8BF60)
#define DBIAGIIAEGD_LAIIJBHEJGL_NLIJAMCGMBP_OFFSET UNITYSDK_OFFSET(0x18B8BF50)
#define DBIAGIIAEGD_LAIIJBHEJGL__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8BF40)

inline static constexpr unsigned int DBIAGIIAEGD_LAIIJBHEJGL_TypeDefinitionIndex = 43917;

class DBIAGIIAEGD_LAIIJBHEJGL : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_LAIIJBHEJGL__CTOR_OFFSET))(this);
	}

	::System::Void NLIJAMCGMBP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_LAIIJBHEJGL_NLIJAMCGMBP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AJBHOJNGILF(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_LAIIJBHEJGL_AJBHOJNGILF_OFFSET))(this, KGJJFADDCOI);
	}
};
