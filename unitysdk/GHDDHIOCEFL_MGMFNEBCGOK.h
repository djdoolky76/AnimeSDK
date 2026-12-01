#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GHDDHIOCEFL_MGMFNEBCGOK_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x145E7B40)
#define GHDDHIOCEFL_MGMFNEBCGOK__CTOR_OFFSET UNITYSDK_OFFSET(0x145E7B30)

inline static constexpr unsigned int GHDDHIOCEFL_MGMFNEBCGOK_TypeDefinitionIndex = 43641;

class GHDDHIOCEFL_MGMFNEBCGOK : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDDHIOCEFL_MGMFNEBCGOK__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDDHIOCEFL_MGMFNEBCGOK_EPOHBLMEBHH_OFFSET))(this);
	}
};
