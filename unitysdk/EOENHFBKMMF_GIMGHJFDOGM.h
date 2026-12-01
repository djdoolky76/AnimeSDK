#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EOENHFBKMMF_GIMGHJFDOGM_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x17D01E30)
#define EOENHFBKMMF_GIMGHJFDOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x17D01E20)

inline static constexpr unsigned int EOENHFBKMMF_GIMGHJFDOGM_TypeDefinitionIndex = 84145;

class EOENHFBKMMF_GIMGHJFDOGM : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOENHFBKMMF_GIMGHJFDOGM__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOENHFBKMMF_GIMGHJFDOGM_EPOHBLMEBHH_OFFSET))(this);
	}
};
