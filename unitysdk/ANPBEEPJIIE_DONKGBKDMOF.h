#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ANPBEEPJIIE_DONKGBKDMOF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x15199270)
#define ANPBEEPJIIE_DONKGBKDMOF__CTOR_OFFSET UNITYSDK_OFFSET(0x15199260)

inline static constexpr unsigned int ANPBEEPJIIE_DONKGBKDMOF_TypeDefinitionIndex = 92394;

class ANPBEEPJIIE_DONKGBKDMOF : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPBEEPJIIE_DONKGBKDMOF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPBEEPJIIE_DONKGBKDMOF_EPOHBLMEBHH_OFFSET))(this);
	}
};
