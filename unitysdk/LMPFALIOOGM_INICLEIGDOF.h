#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LMPFALIOOGM_INICLEIGDOF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x11D57830)
#define LMPFALIOOGM_INICLEIGDOF__CTOR_OFFSET UNITYSDK_OFFSET(0x11D57820)

inline static constexpr unsigned int LMPFALIOOGM_INICLEIGDOF_TypeDefinitionIndex = 85889;

class LMPFALIOOGM_INICLEIGDOF : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPFALIOOGM_INICLEIGDOF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPFALIOOGM_INICLEIGDOF_EPOHBLMEBHH_OFFSET))(this);
	}
};
