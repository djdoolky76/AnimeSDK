#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FEAJGHKOICG_NMLNLPMIALB_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x19A78A60)
#define FEAJGHKOICG_NMLNLPMIALB__CTOR_OFFSET UNITYSDK_OFFSET(0x19A78A50)

inline static constexpr unsigned int FEAJGHKOICG_NMLNLPMIALB_TypeDefinitionIndex = 57214;

class FEAJGHKOICG_NMLNLPMIALB : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAJGHKOICG_NMLNLPMIALB__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAJGHKOICG_NMLNLPMIALB_EPOHBLMEBHH_OFFSET))(this);
	}
};
