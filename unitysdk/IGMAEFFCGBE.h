#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IGMAEFFCGBE_KKPGJJGCIAB_OFFSET UNITYSDK_OFFSET(0xD052220)
#define IGMAEFFCGBE_KMNMGNALDPO_OFFSET UNITYSDK_OFFSET(0xD052230)
#define IGMAEFFCGBE_OBAMPDBLLAH_OFFSET UNITYSDK_OFFSET(0xD052240)
#define IGMAEFFCGBE__CTOR_OFFSET UNITYSDK_OFFSET(0xD052210)

inline static constexpr unsigned int IGMAEFFCGBE_TypeDefinitionIndex = 62040;

class IGMAEFFCGBE : public ::System::Object
{
public:
	::System::Boolean _LMMLJEKFLCI_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMAEFFCGBE__CTOR_OFFSET))(this);
	}

	::System::Boolean KKPGJJGCIAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMAEFFCGBE_KKPGJJGCIAB_OFFSET))(this);
	}

	::System::Void KMNMGNALDPO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IGMAEFFCGBE_KMNMGNALDPO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OBAMPDBLLAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMAEFFCGBE_OBAMPDBLLAH_OFFSET))(this);
	}
};
