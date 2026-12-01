#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DGCGFKODCOH_NIKNFBBIAMK_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x17657310)
#define DGCGFKODCOH_NIKNFBBIAMK__CTOR_OFFSET UNITYSDK_OFFSET(0x17657300)

inline static constexpr unsigned int DGCGFKODCOH_NIKNFBBIAMK_TypeDefinitionIndex = 44536;

class DGCGFKODCOH_NIKNFBBIAMK : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCGFKODCOH_NIKNFBBIAMK__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCGFKODCOH_NIKNFBBIAMK_EPOHBLMEBHH_OFFSET))(this);
	}
};
