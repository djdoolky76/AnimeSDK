#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Project::Config { class LevelData; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BMHFEDMKAMD___C_EIPLLKKGNLJ_OFFSET UNITYSDK_OFFSET(0x153F5A90)
#define BMHFEDMKAMD___C_HHBDPJDDMBO_OFFSET UNITYSDK_OFFSET(0x153F5AB0)
#define BMHFEDMKAMD___C_NDCDDMOHMEI_OFFSET UNITYSDK_OFFSET(0x153F5AA0)
#define BMHFEDMKAMD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x153F5A40)
#define BMHFEDMKAMD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x153F5A80)

inline static constexpr unsigned int BMHFEDMKAMD___c_TypeDefinitionIndex = 56423;

class BMHFEDMKAMD___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__9_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BMHFEDMKAMD___c_TypeDefinitionIndex)->GetStaticField(0x39730);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BMHFEDMKAMD___c_TypeDefinitionIndex)->GetStaticField(0x39738);
	}
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__10_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BMHFEDMKAMD___c_TypeDefinitionIndex)->GetStaticField(0x39740);
	}
	static ::System::Func_2<::MoleMole::Project::Config::LevelData*, ::System::Int32>** StaticGet___9__7_0()
	{
		return (::System::Func_2<::MoleMole::Project::Config::LevelData*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BMHFEDMKAMD___c_TypeDefinitionIndex)->GetStaticField(0x39748);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMHFEDMKAMD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHFEDMKAMD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EIPLLKKGNLJ(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMHFEDMKAMD___C_EIPLLKKGNLJ_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 NDCDDMOHMEI(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMHFEDMKAMD___C_NDCDDMOHMEI_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 HHBDPJDDMBO(::MoleMole::Project::Config::LevelData* KMNMBHBFMAD)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Project::Config::LevelData*))((::PBYTE)hIl2Cpp + BMHFEDMKAMD___C_HHBDPJDDMBO_OFFSET))(this, KMNMBHBFMAD);
	}
};
