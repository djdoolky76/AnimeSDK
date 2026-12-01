#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HLPMPKIKEAI_HBHBJJIJPAI_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x15CA8E40)
#define HLPMPKIKEAI_HBHBJJIJPAI__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA8E30)

inline static constexpr unsigned int HLPMPKIKEAI_HBHBJJIJPAI_TypeDefinitionIndex = 54162;

class HLPMPKIKEAI_HBHBJJIJPAI : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPMPKIKEAI_HBHBJJIJPAI__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPMPKIKEAI_HBHBJJIJPAI_EPOHBLMEBHH_OFFSET))(this);
	}
};
