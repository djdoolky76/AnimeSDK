#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralHeadRowWidgetController; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }

#define EKMDCPHKBAN___C_GCLDNDBMEBG_OFFSET UNITYSDK_OFFSET(0x156B63F0)
#define EKMDCPHKBAN___C_MNJLILINAGL_OFFSET UNITYSDK_OFFSET(0x156B63E0)
#define EKMDCPHKBAN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x156B6390)
#define EKMDCPHKBAN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x156B63D0)

inline static constexpr unsigned int EKMDCPHKBAN___c_TypeDefinitionIndex = 81462;

class EKMDCPHKBAN___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__134_0()
	{
		return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EKMDCPHKBAN___c_TypeDefinitionIndex)->GetStaticField(0x43A40);
	}
	static ::System::Func_2<::MoleMole::UIGeneralHeadRowWidgetController*, ::UnityEngine::GameObject*>** StaticGet___9__108_0()
	{
		return (::System::Func_2<::MoleMole::UIGeneralHeadRowWidgetController*, ::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(EKMDCPHKBAN___c_TypeDefinitionIndex)->GetStaticField(0x43A48);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EKMDCPHKBAN___c_TypeDefinitionIndex)->GetStaticField(0x43A50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKMDCPHKBAN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMDCPHKBAN___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 MNJLILINAGL(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKMDCPHKBAN___C_MNJLILINAGL_OFFSET))(this, CHFGNCBBFPF);
	}

	::UnityEngine::GameObject* GCLDNDBMEBG(::MoleMole::UIGeneralHeadRowWidgetController* EHFMEBFEKIL)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::MoleMole::UIGeneralHeadRowWidgetController*))((::PBYTE)hIl2Cpp + EKMDCPHKBAN___C_GCLDNDBMEBG_OFFSET))(this, EHFMEBFEKIL);
	}
};
