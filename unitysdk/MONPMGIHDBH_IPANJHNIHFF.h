#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MONPMGIHDBH_IPANJHNIHFF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x144EB980)
#define MONPMGIHDBH_IPANJHNIHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x144EB970)

inline static constexpr unsigned int MONPMGIHDBH_IPANJHNIHFF_TypeDefinitionIndex = 85860;

class MONPMGIHDBH_IPANJHNIHFF : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONPMGIHDBH_IPANJHNIHFF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONPMGIHDBH_IPANJHNIHFF_EPOHBLMEBHH_OFFSET))(this);
	}
};
