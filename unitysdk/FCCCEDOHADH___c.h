#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigViewObjectTraitBase; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define FCCCEDOHADH___C_NGIEFEODOOK_OFFSET UNITYSDK_OFFSET(0x171531A0)
#define FCCCEDOHADH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17153150)
#define FCCCEDOHADH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17153190)

inline static constexpr unsigned int FCCCEDOHADH___c_TypeDefinitionIndex = 78051;

class FCCCEDOHADH___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::Config::ConfigViewObjectTraitBase*, ::System::Boolean>** StaticGet___9__3_0()
	{
		return (::System::Func_2<::MoleMole::Config::ConfigViewObjectTraitBase*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FCCCEDOHADH___c_TypeDefinitionIndex)->GetStaticField(0x4F170);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCCCEDOHADH___c_TypeDefinitionIndex)->GetStaticField(0x4F178);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCCCEDOHADH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCCEDOHADH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NGIEFEODOOK(::MoleMole::Config::ConfigViewObjectTraitBase* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigViewObjectTraitBase*))((::PBYTE)hIl2Cpp + FCCCEDOHADH___C_NGIEFEODOOK_OFFSET))(this, FMFNCMCILOL);
	}
};
