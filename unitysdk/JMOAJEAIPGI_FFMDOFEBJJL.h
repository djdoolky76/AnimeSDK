#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JMOAJEAIPGI_FFMDOFEBJJL_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x19EE96C0)
#define JMOAJEAIPGI_FFMDOFEBJJL__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE96B0)

inline static constexpr unsigned int JMOAJEAIPGI_FFMDOFEBJJL_TypeDefinitionIndex = 55366;

class JMOAJEAIPGI_FFMDOFEBJJL : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_FFMDOFEBJJL__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_FFMDOFEBJJL_EPOHBLMEBHH_OFFSET))(this);
	}
};
