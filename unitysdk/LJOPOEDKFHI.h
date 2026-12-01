#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LJOPOEDKFHI_AIFGPGNAHNE_OFFSET UNITYSDK_OFFSET(0x15D96240)
#define LJOPOEDKFHI_DPMMIBEFEEP_OFFSET UNITYSDK_OFFSET(0x15D96250)
#define LJOPOEDKFHI_PAJGHAIHIGC_OFFSET UNITYSDK_OFFSET(0x15D96260)
#define LJOPOEDKFHI__CTOR_OFFSET UNITYSDK_OFFSET(0x15D96230)

inline static constexpr unsigned int LJOPOEDKFHI_TypeDefinitionIndex = 69139;

class LJOPOEDKFHI : public ::System::Object
{
public:
	::System::Boolean _POKMAJECDOO_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOPOEDKFHI__CTOR_OFFSET))(this);
	}

	::System::Void AIFGPGNAHNE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJOPOEDKFHI_AIFGPGNAHNE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DPMMIBEFEEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOPOEDKFHI_DPMMIBEFEEP_OFFSET))(this);
	}

	::System::Void PAJGHAIHIGC(::System::Boolean FMFDKFJPPIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJOPOEDKFHI_PAJGHAIHIGC_OFFSET))(this, FMFDKFJPPIO);
	}
};
