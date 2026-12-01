#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JFBAOOAFJDN_IODJCFOKJEH_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1790D040)
#define JFBAOOAFJDN_IODJCFOKJEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1790D030)

inline static constexpr unsigned int JFBAOOAFJDN_IODJCFOKJEH_TypeDefinitionIndex = 45679;

class JFBAOOAFJDN_IODJCFOKJEH : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBAOOAFJDN_IODJCFOKJEH__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBAOOAFJDN_IODJCFOKJEH_EPOHBLMEBHH_OFFSET))(this);
	}
};
