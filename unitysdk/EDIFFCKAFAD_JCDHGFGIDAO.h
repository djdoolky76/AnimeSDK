#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ETickingGroup.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class BGPHEALFGLP;
class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }

#define EDIFFCKAFAD_JCDHGFGIDAO_DOTICK_OFFSET UNITYSDK_OFFSET(0x160F7850)
#define EDIFFCKAFAD_JCDHGFGIDAO_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x160F7B60)
#define EDIFFCKAFAD_JCDHGFGIDAO_EFPHGKGFGDF_OFFSET UNITYSDK_OFFSET(0x160F7C30)
#define EDIFFCKAFAD_JCDHGFGIDAO_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x160F7C20)
#define EDIFFCKAFAD_JCDHGFGIDAO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x160F7AE0)
#define EDIFFCKAFAD_JCDHGFGIDAO__CTOR_OFFSET UNITYSDK_OFFSET(0x160F73C0)

inline static constexpr unsigned int EDIFFCKAFAD_JCDHGFGIDAO_TypeDefinitionIndex = 77182;

class EDIFFCKAFAD_JCDHGFGIDAO
{
public:
	::System::Action* MFJDDAMMHLM; // 0x28
	::DKDEPLEBEDP* MJBGFEIAHBP; // 0x30
	::BGPHEALFGLP* CEJACBGGNPM; // 0x38
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x40
	::BCELJLLOAFK* GNPDKAFNPPC; // 0x48
	::System::Int32 BIOCAHKFBAA; // 0x50
	::UnityEngine::Vector3 KOLJFIAIFLD; // 0x54
	::System::Boolean _PLKIMANJLEA_k__BackingField; // 0x60
	::System::Boolean KDANGMGCDOB; // 0x61

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 KOLJFIAIFLD, ::System::Boolean KDANGMGCDOB, ::System::Action* MFJDDAMMHLM, ::System::String* KPHMKJIMECH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Action*, ::System::String*))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JCDHGFGIDAO__CTOR_OFFSET))(this, GKLLGGAELNG, KOLJFIAIFLD, KDANGMGCDOB, MFJDDAMMHLM, KPHMKJIMECH);
	}

	::System::Void DoTick(::System::Double BCMEHODPCKN, ::System::Single JIFKLPMPILA, ::Foundation::ETickingGroup JNKFHGJGBNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Single, ::Foundation::ETickingGroup))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JCDHGFGIDAO_DOTICK_OFFSET))(this, BCMEHODPCKN, JIFKLPMPILA, JNKFHGJGBNA);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JCDHGFGIDAO_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JCDHGFGIDAO_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JCDHGFGIDAO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EFPHGKGFGDF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JCDHGFGIDAO_EFPHGKGFGDF_OFFSET))(this, HNKPIJBBEMN);
	}
};
