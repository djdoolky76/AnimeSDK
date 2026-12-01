#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OOLDNKJLBEK;
namespace System { template <typename T> class Action_1; }

#define JDGPJEIOMEC___C_HIGOBABNLPC_OFFSET UNITYSDK_OFFSET(0x14C22000)
#define JDGPJEIOMEC___C_IDPNIDPCMBA_OFFSET UNITYSDK_OFFSET(0x14C21F60)
#define JDGPJEIOMEC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C21F10)
#define JDGPJEIOMEC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C21F50)

inline static constexpr unsigned int JDGPJEIOMEC___c_TypeDefinitionIndex = 96716;

class JDGPJEIOMEC___c : public ::System::Object
{
public:
	static ::System::Action_1<::OOLDNKJLBEK*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::OOLDNKJLBEK*>**)Il2CppClass::FromTypeDefinitionIndex(JDGPJEIOMEC___c_TypeDefinitionIndex)->GetStaticField(0x4F4D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JDGPJEIOMEC___c_TypeDefinitionIndex)->GetStaticField(0x4F4D8);
	}
	static ::System::Action_1<::OOLDNKJLBEK*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::OOLDNKJLBEK*>**)Il2CppClass::FromTypeDefinitionIndex(JDGPJEIOMEC___c_TypeDefinitionIndex)->GetStaticField(0x4F4E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDGPJEIOMEC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGPJEIOMEC___C__CTOR_OFFSET))(this);
	}

	::System::Void IDPNIDPCMBA(::OOLDNKJLBEK* PLLHBOOCGCG)
	{
		return ((::System::Void(*)(::PVOID, ::OOLDNKJLBEK*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC___C_IDPNIDPCMBA_OFFSET))(this, PLLHBOOCGCG);
	}

	::System::Void HIGOBABNLPC(::OOLDNKJLBEK* PLLHBOOCGCG)
	{
		return ((::System::Void(*)(::PVOID, ::OOLDNKJLBEK*))((::PBYTE)hIl2Cpp + JDGPJEIOMEC___C_HIGOBABNLPC_OFFSET))(this, PLLHBOOCGCG);
	}
};
