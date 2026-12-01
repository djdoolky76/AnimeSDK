#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KMOJHGBMLNC_FBHKMCBMBEF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x15B81740)
#define KMOJHGBMLNC_FBHKMCBMBEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B81730)

inline static constexpr unsigned int KMOJHGBMLNC_FBHKMCBMBEF_TypeDefinitionIndex = 65231;

class KMOJHGBMLNC_FBHKMCBMBEF : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_FBHKMCBMBEF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_FBHKMCBMBEF_EPOHBLMEBHH_OFFSET))(this);
	}
};
