#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GFPIANDELCA_MHIEAEDENHH_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x13B8CFF0)
#define GFPIANDELCA_MHIEAEDENHH__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8CFE0)

inline static constexpr unsigned int GFPIANDELCA_MHIEAEDENHH_TypeDefinitionIndex = 74451;

class GFPIANDELCA_MHIEAEDENHH : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPIANDELCA_MHIEAEDENHH__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPIANDELCA_MHIEAEDENHH_EPOHBLMEBHH_OFFSET))(this);
	}
};
