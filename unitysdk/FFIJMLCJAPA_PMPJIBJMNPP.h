#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FFIJMLCJAPA_PMPJIBJMNPP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x14040E00)
#define FFIJMLCJAPA_PMPJIBJMNPP__CTOR_OFFSET UNITYSDK_OFFSET(0x14040DF0)

inline static constexpr unsigned int FFIJMLCJAPA_PMPJIBJMNPP_TypeDefinitionIndex = 62890;

class FFIJMLCJAPA_PMPJIBJMNPP : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_PMPJIBJMNPP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_PMPJIBJMNPP_EPOHBLMEBHH_OFFSET))(this);
	}
};
