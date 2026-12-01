#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/OJKJHHMJLBI.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define BGGGDFCAIAE_DIIDPIBNAHF_OFFSET UNITYSDK_OFFSET(0x14C84B00)
#define BGGGDFCAIAE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7C35D0)
#define BGGGDFCAIAE_HEFKNHHODGI_OFFSET UNITYSDK_OFFSET(0x14C847C0)
#define BGGGDFCAIAE_HLCKJAPJFIJ_OFFSET UNITYSDK_OFFSET(0x14C84810)
#define BGGGDFCAIAE_MIJAPFIEMKM_OFFSET UNITYSDK_OFFSET(0x14C84D90)
#define BGGGDFCAIAE__CTOR_OFFSET UNITYSDK_OFFSET(0x7C35A0)

inline static constexpr unsigned int BGGGDFCAIAE_TypeDefinitionIndex = 91937;

struct alignas(4) BGGGDFCAIAE
{
	static ::MoleMole::EntityHandle* StaticGet_MDEEAJCLOGF()
	{
		return (::MoleMole::EntityHandle*)Il2CppClass::FromTypeDefinitionIndex(BGGGDFCAIAE_TypeDefinitionIndex)->GetStaticField(0x4D5B0);
	}
	static ::System::Boolean* StaticGet_GAKPHNCFJDF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BGGGDFCAIAE_TypeDefinitionIndex)->GetStaticField(0x12BC0);
	}
	static ::OJKJHHMJLBI* StaticGet_JKNLMHKGLOI()
	{
		return (::OJKJHHMJLBI*)Il2CppClass::FromTypeDefinitionIndex(BGGGDFCAIAE_TypeDefinitionIndex)->GetStaticField(0x12BC4);
	}
	::System::Boolean CDAAIFNAIMO; // 0x10

	::System::Void _ctor(::OJKJHHMJLBI EPDCJLLNEGD, ::MoleMole::EntityHandle IMHMMFEPGAI, ::System::Boolean EMOFMKFIDGM, ::System::Boolean HLENNAMAFNO)
	{
		return ((::System::Void(*)(::PVOID, ::OJKJHHMJLBI, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BGGGDFCAIAE__CTOR_OFFSET))(this, EPDCJLLNEGD, IMHMMFEPGAI, EMOFMKFIDGM, HLENNAMAFNO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGGDFCAIAE_DISPOSE_OFFSET))(this);
	}

	static ::System::Boolean HEFKNHHODGI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BGGGDFCAIAE_HEFKNHHODGI_OFFSET))();
	}

	static ::System::Boolean HLCKJAPJFIJ(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BGGGDFCAIAE_HLCKJAPJFIJ_OFFSET))(FJMKJNLDGLJ, MKBNOGBFFMD);
	}

	static ::System::Boolean DIIDPIBNAHF(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BGGGDFCAIAE_DIIDPIBNAHF_OFFSET))(FJMKJNLDGLJ, MKBNOGBFFMD);
	}

	static ::System::Boolean MIJAPFIEMKM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BGGGDFCAIAE_MIJAPFIEMKM_OFFSET))();
	}
};
