#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define JFGNGOFFKLB___C_BHLDBEBOLPF_OFFSET UNITYSDK_OFFSET(0x160DC7F0)
#define JFGNGOFFKLB___C_EFFBNEPBDJE_OFFSET UNITYSDK_OFFSET(0x160DC7E0)
#define JFGNGOFFKLB___C_IPIIAEONILM_OFFSET UNITYSDK_OFFSET(0x160DC900)
#define JFGNGOFFKLB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x160DC790)
#define JFGNGOFFKLB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x160DC7D0)

inline static constexpr unsigned int JFGNGOFFKLB___c_TypeDefinitionIndex = 90612;

class JFGNGOFFKLB___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::UInt32>** StaticGet___9__22_4()
	{
		return (::System::Func_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(JFGNGOFFKLB___c_TypeDefinitionIndex)->GetStaticField(0x44190);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JFGNGOFFKLB___c_TypeDefinitionIndex)->GetStaticField(0x44198);
	}
	static ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>** StaticGet___9__22_2()
	{
		return (::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JFGNGOFFKLB___c_TypeDefinitionIndex)->GetStaticField(0x441A0);
	}
	static ::System::Action** StaticGet___9__22_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JFGNGOFFKLB___c_TypeDefinitionIndex)->GetStaticField(0x441A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFGNGOFFKLB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGNGOFFKLB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EFFBNEPBDJE(::MoleMole::Battle::Entity* OOFOCBNMLHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JFGNGOFFKLB___C_EFFBNEPBDJE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::UInt32 BHLDBEBOLPF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGNGOFFKLB___C_BHLDBEBOLPF_OFFSET))(this);
	}

	::System::Void IPIIAEONILM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGNGOFFKLB___C_IPIIAEONILM_OFFSET))(this);
	}
};
