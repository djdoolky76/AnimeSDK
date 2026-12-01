#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FGCDMHDBOGL_CHHLKFJPHDO_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x14042770)
#define FGCDMHDBOGL_CHHLKFJPHDO__CTOR_OFFSET UNITYSDK_OFFSET(0x14042760)

inline static constexpr unsigned int FGCDMHDBOGL_CHHLKFJPHDO_TypeDefinitionIndex = 49606;

class FGCDMHDBOGL_CHHLKFJPHDO : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCDMHDBOGL_CHHLKFJPHDO__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCDMHDBOGL_CHHLKFJPHDO_EPOHBLMEBHH_OFFSET))(this);
	}
};
