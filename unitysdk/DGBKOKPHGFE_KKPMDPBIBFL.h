#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DGBKOKPHGFE_KKPMDPBIBFL_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x192040E0)
#define DGBKOKPHGFE_KKPMDPBIBFL__CTOR_OFFSET UNITYSDK_OFFSET(0x192040D0)

inline static constexpr unsigned int DGBKOKPHGFE_KKPMDPBIBFL_TypeDefinitionIndex = 85207;

class DGBKOKPHGFE_KKPMDPBIBFL : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBKOKPHGFE_KKPMDPBIBFL__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBKOKPHGFE_KKPMDPBIBFL_EPOHBLMEBHH_OFFSET))(this);
	}
};
