#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCJLCKKCMIP;
class MMDKJCBFICG;

#define MMDKJCBFICG_BFIJJOHCNOH_GNLCOMLHLJO_OFFSET UNITYSDK_OFFSET(0x14919C90)
#define MMDKJCBFICG_BFIJJOHCNOH_NOILAIBFMNJ_OFFSET UNITYSDK_OFFSET(0x14919D70)
#define MMDKJCBFICG_BFIJJOHCNOH__CTOR_OFFSET UNITYSDK_OFFSET(0x14919C80)

inline static constexpr unsigned int MMDKJCBFICG_BFIJJOHCNOH_TypeDefinitionIndex = 48284;

class MMDKJCBFICG_BFIJJOHCNOH : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* EOONBEMFABE; // 0x10
	::MMDKJCBFICG* FNBOEMNMCMG; // 0x18
	::FCJLCKKCMIP* HFPALBLPPOO; // 0x20
	::System::Boolean CNEJIMCDCMA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDKJCBFICG_BFIJJOHCNOH__CTOR_OFFSET))(this);
	}

	::System::Void GNLCOMLHLJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDKJCBFICG_BFIJJOHCNOH_GNLCOMLHLJO_OFFSET))(this);
	}

	::System::Void NOILAIBFMNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDKJCBFICG_BFIJJOHCNOH_NOILAIBFMNJ_OFFSET))(this);
	}
};
