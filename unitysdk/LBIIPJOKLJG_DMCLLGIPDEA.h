#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LBIIPJOKLJG_DMCLLGIPDEA_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1264B380)
#define LBIIPJOKLJG_DMCLLGIPDEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1264B370)

inline static constexpr unsigned int LBIIPJOKLJG_DMCLLGIPDEA_TypeDefinitionIndex = 48178;

class LBIIPJOKLJG_DMCLLGIPDEA : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_DMCLLGIPDEA__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_DMCLLGIPDEA_EPOHBLMEBHH_OFFSET))(this);
	}
};
