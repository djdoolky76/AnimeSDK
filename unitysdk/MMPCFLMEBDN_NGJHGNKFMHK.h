#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MMPCFLMEBDN_NGJHGNKFMHK_FCGOHNHPJIF_OFFSET UNITYSDK_OFFSET(0x144E8270)
#define MMPCFLMEBDN_NGJHGNKFMHK__CTOR_OFFSET UNITYSDK_OFFSET(0x144E8260)

inline static constexpr unsigned int MMPCFLMEBDN_NGJHGNKFMHK_TypeDefinitionIndex = 74379;

class MMPCFLMEBDN_NGJHGNKFMHK : public ::System::Object
{
public:
	::System::String* KGCEBLMAJAJ; // 0x10
	::System::String* JKCPBPLHCBD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_NGJHGNKFMHK__CTOR_OFFSET))(this);
	}

	::System::Void FCGOHNHPJIF(::System::String* GNHKBLFIFEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_NGJHGNKFMHK_FCGOHNHPJIF_OFFSET))(this, GNHKBLFIFEA);
	}
};
