#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoWayPath; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Renderer; }

#define GEJFMFEGEFK___C_DMCGOKPIMLB_OFFSET UNITYSDK_OFFSET(0x12D8A630)
#define GEJFMFEGEFK___C_LEJHKDBCFKM_OFFSET UNITYSDK_OFFSET(0x12D8A6E0)
#define GEJFMFEGEFK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D8A5E0)
#define GEJFMFEGEFK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12D8A620)

inline static constexpr unsigned int GEJFMFEGEFK___c_TypeDefinitionIndex = 65691;

class GEJFMFEGEFK___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::MonoWayPath*, ::UnityEngine::Renderer*>** StaticGet___9__107_1()
	{
		return (::System::Func_2<::MoleMole::MonoWayPath*, ::UnityEngine::Renderer*>**)Il2CppClass::FromTypeDefinitionIndex(GEJFMFEGEFK___c_TypeDefinitionIndex)->GetStaticField(0x3A810);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEJFMFEGEFK___c_TypeDefinitionIndex)->GetStaticField(0x3A818);
	}
	static ::System::Func_2<::MoleMole::MonoWayPath*, ::System::String*>** StaticGet___9__107_0()
	{
		return (::System::Func_2<::MoleMole::MonoWayPath*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GEJFMFEGEFK___c_TypeDefinitionIndex)->GetStaticField(0x3A820);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEJFMFEGEFK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJFMFEGEFK___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Renderer* DMCGOKPIMLB(::MoleMole::MonoWayPath* PNMFOKAHPHG)
	{
		return ((::UnityEngine::Renderer*(*)(::PVOID, ::MoleMole::MonoWayPath*))((::PBYTE)hIl2Cpp + GEJFMFEGEFK___C_DMCGOKPIMLB_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::String* LEJHKDBCFKM(::MoleMole::MonoWayPath* PNMFOKAHPHG)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::MonoWayPath*))((::PBYTE)hIl2Cpp + GEJFMFEGEFK___C_LEJHKDBCFKM_OFFSET))(this, PNMFOKAHPHG);
	}
};
