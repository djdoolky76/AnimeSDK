#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MALANJPMNDI_GBOGEELJFBO_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x12E75CC0)
#define MALANJPMNDI_GBOGEELJFBO__CTOR_OFFSET UNITYSDK_OFFSET(0x12E75CB0)

inline static constexpr unsigned int MALANJPMNDI_GBOGEELJFBO_TypeDefinitionIndex = 63745;

class MALANJPMNDI_GBOGEELJFBO : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALANJPMNDI_GBOGEELJFBO__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALANJPMNDI_GBOGEELJFBO_EPOHBLMEBHH_OFFSET))(this);
	}
};
