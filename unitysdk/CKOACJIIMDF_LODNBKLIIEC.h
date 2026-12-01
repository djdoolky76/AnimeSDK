#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CKOACJIIMDF_LODNBKLIIEC_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x191C2F30)
#define CKOACJIIMDF_LODNBKLIIEC__CTOR_OFFSET UNITYSDK_OFFSET(0x191C2F20)

inline static constexpr unsigned int CKOACJIIMDF_LODNBKLIIEC_TypeDefinitionIndex = 51262;

class CKOACJIIMDF_LODNBKLIIEC : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOACJIIMDF_LODNBKLIIEC__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOACJIIMDF_LODNBKLIIEC_EPOHBLMEBHH_OFFSET))(this);
	}
};
