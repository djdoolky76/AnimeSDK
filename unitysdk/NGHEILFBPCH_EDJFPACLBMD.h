#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGHEILFBPCH_JMBOKCIIINO;
namespace System { class Action; }

#define NGHEILFBPCH_EDJFPACLBMD_NANEKLBMGOI_OFFSET UNITYSDK_OFFSET(0xF07D5C0)
#define NGHEILFBPCH_EDJFPACLBMD__CTOR_OFFSET UNITYSDK_OFFSET(0xF07D5B0)

inline static constexpr unsigned int NGHEILFBPCH_EDJFPACLBMD_TypeDefinitionIndex = 47728;

class NGHEILFBPCH_EDJFPACLBMD : public ::System::Object
{
public:
	::System::Action* KMCCGCJNKPP; // 0x10
	::NGHEILFBPCH_JMBOKCIIINO* LDGNLJEMLJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_EDJFPACLBMD__CTOR_OFFSET))(this);
	}

	::System::Void NANEKLBMGOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_EDJFPACLBMD_NANEKLBMGOI_OFFSET))(this);
	}
};
