#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMFKCMLKNAO;
namespace MoleMole { class UIBaseController; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class Transform; }

#define HGFMKDDGIDF___C_DLGDCBJDCEN_OFFSET UNITYSDK_OFFSET(0x1164B8A0)
#define HGFMKDDGIDF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1164B850)
#define HGFMKDDGIDF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1164B890)

inline static constexpr unsigned int HGFMKDDGIDF___c_TypeDefinitionIndex = 45770;

class HGFMKDDGIDF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HGFMKDDGIDF___c_TypeDefinitionIndex)->GetStaticField(0x4F3B0);
	}
	static ::System::Func_3<::MoleMole::UIBaseController*, ::UnityEngine::Transform*, ::FMFKCMLKNAO*>** StaticGet___9__9_0()
	{
		return (::System::Func_3<::MoleMole::UIBaseController*, ::UnityEngine::Transform*, ::FMFKCMLKNAO*>**)Il2CppClass::FromTypeDefinitionIndex(HGFMKDDGIDF___c_TypeDefinitionIndex)->GetStaticField(0x4F3B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGFMKDDGIDF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFMKDDGIDF___C__CTOR_OFFSET))(this);
	}

	::FMFKCMLKNAO* DLGDCBJDCEN(::MoleMole::UIBaseController* DCFGPKLKLCF, ::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::FMFKCMLKNAO*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HGFMKDDGIDF___C_DLGDCBJDCEN_OFFSET))(this, DCFGPKLKLCF, FLMBHOFPEPN);
	}
};
