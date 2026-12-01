#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_FBLCIHKBFDP_NMHKCPNGOBM_OFFSET UNITYSDK_OFFSET(0x17073AA0)
#define DKELAAFJIGL_FBLCIHKBFDP__CTOR_OFFSET UNITYSDK_OFFSET(0x17073A90)

inline static constexpr unsigned int DKELAAFJIGL_FBLCIHKBFDP_TypeDefinitionIndex = 67296;

class DKELAAFJIGL_FBLCIHKBFDP : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FBLCIHKBFDP__CTOR_OFFSET))(this);
	}

	::System::Void NMHKCPNGOBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FBLCIHKBFDP_NMHKCPNGOBM_OFFSET))(this);
	}
};
