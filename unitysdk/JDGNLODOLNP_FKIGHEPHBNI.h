#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JDGNLODOLNP_FKIGHEPHBNI_LGMPKOEELCE_OFFSET UNITYSDK_OFFSET(0x1C911830)
#define JDGNLODOLNP_FKIGHEPHBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C911820)

inline static constexpr unsigned int JDGNLODOLNP_FKIGHEPHBNI_TypeDefinitionIndex = 57197;

class JDGNLODOLNP_FKIGHEPHBNI : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_FKIGHEPHBNI__CTOR_OFFSET))(this);
	}

	::System::Void LGMPKOEELCE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_FKIGHEPHBNI_LGMPKOEELCE_OFFSET))(this);
	}
};
