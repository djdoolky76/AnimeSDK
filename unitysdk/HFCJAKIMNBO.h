#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCFIEGFNNHK.h"
#include "unitysdk/UnityEngine/Color.h"

class ANMFFGFKDGJ;
class EPMAEMHNBDJ;
class NEOLBNADEJJ;
namespace MoleMole::Config { class ConfigHollowChessboard; }

#define HFCJAKIMNBO_KFHOPLPCPCJ_OFFSET UNITYSDK_OFFSET(0x1174EC10)
#define HFCJAKIMNBO_KNLHHCLOCDD_OFFSET UNITYSDK_OFFSET(0x1174F070)
#define HFCJAKIMNBO_MLOLFBIOPCB_OFFSET UNITYSDK_OFFSET(0x1174F1E0)
#define HFCJAKIMNBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1174F1D0)
#define HFCJAKIMNBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1174EBA0)

inline static constexpr unsigned int HFCJAKIMNBO_TypeDefinitionIndex = 70223;

class HFCJAKIMNBO : public ::LCFIEGFNNHK
{
public:
	static ::UnityEngine::Color* StaticGet_BAKOIOEGADF()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(HFCJAKIMNBO_TypeDefinitionIndex)->GetStaticField(0x142B0);
	}
	::NEOLBNADEJJ* GKIJDGAPBGK; // 0x10
	::MoleMole::Config::ConfigHollowChessboard* LJPJINFNOOF; // 0x18

	::System::Void _ctor(::NEOLBNADEJJ* NBOMCJFFJDN, ::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::NEOLBNADEJJ*, ::MoleMole::Config::ConfigHollowChessboard*))((::PBYTE)hIl2Cpp + HFCJAKIMNBO__CTOR_OFFSET))(this, NBOMCJFFJDN, HBJOMBHDEDL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFCJAKIMNBO__CCTOR_OFFSET))();
	}

	::System::Void KFHOPLPCPCJ(::EPMAEMHNBDJ* KJHCACIPENN, ::ANMFFGFKDGJ* HDGLEOHHNGG)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*, ::ANMFFGFKDGJ*))((::PBYTE)hIl2Cpp + HFCJAKIMNBO_KFHOPLPCPCJ_OFFSET))(this, KJHCACIPENN, HDGLEOHHNGG);
	}

	::System::Void MLOLFBIOPCB(::EPMAEMHNBDJ* JHCNJMPAMGC, ::ANMFFGFKDGJ* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*, ::ANMFFGFKDGJ*))((::PBYTE)hIl2Cpp + HFCJAKIMNBO_MLOLFBIOPCB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean KNLHHCLOCDD(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + HFCJAKIMNBO_KNLHHCLOCDD_OFFSET))(this, KJHCACIPENN);
	}
};
