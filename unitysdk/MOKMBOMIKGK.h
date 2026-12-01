#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;

#define MOKMBOMIKGK_FDFNLEMBHIB_OFFSET UNITYSDK_OFFSET(0x15D76320)
#define MOKMBOMIKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D76170)

inline static constexpr unsigned int MOKMBOMIKGK_TypeDefinitionIndex = 95397;

class MOKMBOMIKGK : public ::System::Object
{
public:
	::ANBNOOBJMOD* NIHBKEBEOCF; // 0x10
	::System::Int64 EBLDPEGHEKM; // 0x18
	::System::UInt32 CJDHHKACOIJ; // 0x20

	::System::Void _ctor(::System::UInt32 GCICDCAHNGJ, ::System::Int64 EBLDPEGHEKM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int64))((::PBYTE)hIl2Cpp + MOKMBOMIKGK__CTOR_OFFSET))(this, GCICDCAHNGJ, EBLDPEGHEKM);
	}

	::System::Void FDFNLEMBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKMBOMIKGK_FDFNLEMBHIB_OFFSET))(this);
	}
};
