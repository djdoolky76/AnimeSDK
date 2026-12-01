#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HEDMEOCHFLP_DBAMECCHCKJ_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x13CD05E0)
#define HEDMEOCHFLP_DBAMECCHCKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13CD05D0)

inline static constexpr unsigned int HEDMEOCHFLP_DBAMECCHCKJ_TypeDefinitionIndex = 56869;

class HEDMEOCHFLP_DBAMECCHCKJ : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDMEOCHFLP_DBAMECCHCKJ__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDMEOCHFLP_DBAMECCHCKJ_EPOHBLMEBHH_OFFSET))(this);
	}
};
