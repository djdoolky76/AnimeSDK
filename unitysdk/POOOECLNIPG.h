#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POOOECLNIPG_PAHPCHNHMIB.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define POOOECLNIPG_IOEMNKAFBEF_OFFSET UNITYSDK_OFFSET(0x1FF9D890)
#define POOOECLNIPG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FF9D880)
#define POOOECLNIPG__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1FF9D870)
#define POOOECLNIPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FF9D860)

inline static constexpr unsigned int POOOECLNIPG_TypeDefinitionIndex = 90886;

class POOOECLNIPG : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Int32 IHKEIMOBAKG; // 0x10
	::POOOECLNIPG_PAHPCHNHMIB GGLFDFJDDJO; // 0x14
	::System::Int32 KBDCHKEIKNO; // 0x18

	::System::Void _ctor(::System::Int32 HIOCMOKPGDB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POOOECLNIPG__CTOR_OFFSET))(this, HIOCMOKPGDB);
	}

	::System::Void _ctor_1(::System::Int32 HIOCMOKPGDB, ::System::Int32 HDHJLFJMKCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + POOOECLNIPG__CTOR_1_OFFSET))(this, HIOCMOKPGDB, HDHJLFJMKCF);
	}

	::System::Void _ctor_2(::POOOECLNIPG_PAHPCHNHMIB NKEKHKDPNKD, ::System::Int32 HIOCMOKPGDB, ::System::Int32 HDHJLFJMKCF)
	{
		return ((::System::Void(*)(::PVOID, ::POOOECLNIPG_PAHPCHNHMIB, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + POOOECLNIPG__CTOR_2_OFFSET))(this, NKEKHKDPNKD, HIOCMOKPGDB, HDHJLFJMKCF);
	}

	::System::Int32 IOEMNKAFBEF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POOOECLNIPG_IOEMNKAFBEF_OFFSET))(this, HNKPIJBBEMN);
	}
};
