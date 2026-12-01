#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FCKEAGHNHLJ_ECDIDFCLIPK_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1BB05BE0)
#define FCKEAGHNHLJ_ECDIDFCLIPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB05BD0)

inline static constexpr unsigned int FCKEAGHNHLJ_ECDIDFCLIPK_TypeDefinitionIndex = 47514;

class FCKEAGHNHLJ_ECDIDFCLIPK : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKEAGHNHLJ_ECDIDFCLIPK__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKEAGHNHLJ_ECDIDFCLIPK_EPOHBLMEBHH_OFFSET))(this);
	}
};
