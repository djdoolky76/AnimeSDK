#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LNCJPGPPFLN_FBFKMNAMDGN_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x15DA2B50)
#define LNCJPGPPFLN_FBFKMNAMDGN__CTOR_OFFSET UNITYSDK_OFFSET(0x15DA2B40)

inline static constexpr unsigned int LNCJPGPPFLN_FBFKMNAMDGN_TypeDefinitionIndex = 71088;

class LNCJPGPPFLN_FBFKMNAMDGN : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCJPGPPFLN_FBFKMNAMDGN__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCJPGPPFLN_FBFKMNAMDGN_EPOHBLMEBHH_OFFSET))(this);
	}
};
