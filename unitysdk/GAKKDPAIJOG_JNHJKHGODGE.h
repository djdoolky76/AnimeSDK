#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GAKKDPAIJOG_JNHJKHGODGE_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1C7E8A50)
#define GAKKDPAIJOG_JNHJKHGODGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E8A40)

inline static constexpr unsigned int GAKKDPAIJOG_JNHJKHGODGE_TypeDefinitionIndex = 41420;

class GAKKDPAIJOG_JNHJKHGODGE : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKDPAIJOG_JNHJKHGODGE__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKDPAIJOG_JNHJKHGODGE_EPOHBLMEBHH_OFFSET))(this);
	}
};
