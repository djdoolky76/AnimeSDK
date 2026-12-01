#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define JDGNLODOLNP_OMIFGNHKPOE_HBFDPIFLFKL_OFFSET UNITYSDK_OFFSET(0x1C911890)
#define JDGNLODOLNP_OMIFGNHKPOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C911880)

inline static constexpr unsigned int JDGNLODOLNP_OMIFGNHKPOE_TypeDefinitionIndex = 57198;

class JDGNLODOLNP_OMIFGNHKPOE : public ::System::Object
{
public:
	::System::String* AHOIOMFNLAC; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_OMIFGNHKPOE__CTOR_OFFSET))(this);
	}

	::System::Void HBFDPIFLFKL(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JDGNLODOLNP_OMIFGNHKPOE_HBFDPIFLFKL_OFFSET))(this, AEPAOOJPCLJ);
	}
};
