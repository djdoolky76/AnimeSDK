#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define BIHMEKBNPAG_IKOEDDBKMFN_CIEHLOLDJBG_OFFSET UNITYSDK_OFFSET(0x17FD6AD0)
#define BIHMEKBNPAG_IKOEDDBKMFN_JGLLMNMHIIA_OFFSET UNITYSDK_OFFSET(0x17FD6C70)
#define BIHMEKBNPAG_IKOEDDBKMFN__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD6AC0)

inline static constexpr unsigned int BIHMEKBNPAG_IKOEDDBKMFN_TypeDefinitionIndex = 47833;

class BIHMEKBNPAG_IKOEDDBKMFN : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* JCNGNJPCDKM; // 0x10
	::MoleMole::UIBaseController* DCFGPKLKLCF; // 0x18
	::System::Int32 ANMFPKBOHLD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHMEKBNPAG_IKOEDDBKMFN__CTOR_OFFSET))(this);
	}

	::System::Void CIEHLOLDJBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHMEKBNPAG_IKOEDDBKMFN_CIEHLOLDJBG_OFFSET))(this);
	}

	::System::Void JGLLMNMHIIA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BIHMEKBNPAG_IKOEDDBKMFN_JGLLMNMHIIA_OFFSET))(this, JKPKOLGAMFD);
	}
};
