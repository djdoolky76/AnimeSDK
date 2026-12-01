#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MDLDPAHOAOP;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_GMPPMDKFCOL_CEEMLHOKIHK_OFFSET UNITYSDK_OFFSET(0x1B37E430)
#define ABFLFKFCFHB_GMPPMDKFCOL_PPFKBEIDCGJ_OFFSET UNITYSDK_OFFSET(0x1B37E4A0)
#define ABFLFKFCFHB_GMPPMDKFCOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B37E420)

inline static constexpr unsigned int ABFLFKFCFHB_GMPPMDKFCOL_TypeDefinitionIndex = 79069;

class ABFLFKFCFHB_GMPPMDKFCOL : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::MDLDPAHOAOP*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GMPPMDKFCOL__CTOR_OFFSET))(this);
	}

	::System::Void CEEMLHOKIHK(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GMPPMDKFCOL_CEEMLHOKIHK_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void PPFKBEIDCGJ(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GMPPMDKFCOL_PPFKBEIDCGJ_OFFSET))(this, FNBDDGINFIM);
	}
};
