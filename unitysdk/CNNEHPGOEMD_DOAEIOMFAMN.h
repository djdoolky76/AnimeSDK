#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CNNEHPGOEMD_DOAEIOMFAMN_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x13978230)
#define CNNEHPGOEMD_DOAEIOMFAMN__CTOR_OFFSET UNITYSDK_OFFSET(0x13978220)

inline static constexpr unsigned int CNNEHPGOEMD_DOAEIOMFAMN_TypeDefinitionIndex = 51171;

class CNNEHPGOEMD_DOAEIOMFAMN : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNEHPGOEMD_DOAEIOMFAMN__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNEHPGOEMD_DOAEIOMFAMN_EPOHBLMEBHH_OFFSET))(this);
	}
};
