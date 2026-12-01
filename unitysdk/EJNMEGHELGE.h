#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPOEGBINLB.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/NNDPFDBGPDL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define EJNMEGHELGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BACEE10)

inline static constexpr unsigned int EJNMEGHELGE_TypeDefinitionIndex = 96632;

struct alignas(8) EJNMEGHELGE
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EJNMEGHELGE_TypeDefinitionIndex)->GetStaticField(0x3A3D0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::NNDPFDBGPDL HBMCDCBPMBN; // 0x18
	::System::Int32 JNDNIIAEAGH; // 0x1C
	::MEPOEGBINLB KFOBPKKLHNA; // 0x20
	::System::Int32 LJLJFIHAKLC; // 0x24
	::MoleMole::Config::AidAttackType KLAALGEMNOI; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJNMEGHELGE__CCTOR_OFFSET))();
	}
};
