#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PENIBOJOCMB.h"
#include "unitysdk/DHEANIGLHHN.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

namespace MoleMole { class UITowerDefenseMainPageController; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NNEFODDILNM_CBAHDPJJGDD_OFFSET UNITYSDK_OFFSET(0x14105760)
#define NNEFODDILNM_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x14105DA0)
#define NNEFODDILNM_EFFJPLKINKI_OFFSET UNITYSDK_OFFSET(0x14105BC0)
#define NNEFODDILNM_HFAEEGJALFJ_OFFSET UNITYSDK_OFFSET(0x14105900)
#define NNEFODDILNM_KHOLMNCPEKF_OFFSET UNITYSDK_OFFSET(0x14105D00)
#define NNEFODDILNM_MDIANGPELMD_OFFSET UNITYSDK_OFFSET(0x14105E60)
#define NNEFODDILNM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141058D0)
#define NNEFODDILNM__CTOR_OFFSET UNITYSDK_OFFSET(0x14105730)

inline static constexpr unsigned int NNEFODDILNM_TypeDefinitionIndex = 94562;

class NNEFODDILNM : public ::PENIBOJOCMB
{
public:
	::System::Void _ctor(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*))((::PBYTE)hIl2Cpp + NNEFODDILNM__CTOR_OFFSET))(this, MAGMJCJENDO);
	}

	::System::Void _ctor_1(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO, ::System::Int32 BCAGDBPJBOP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*, ::System::Int32))((::PBYTE)hIl2Cpp + NNEFODDILNM__CTOR_1_OFFSET))(this, MAGMJCJENDO, BCAGDBPJBOP);
	}

	::DHEANIGLHHN HFAEEGJALFJ(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::DHEANIGLHHN(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + NNEFODDILNM_HFAEEGJALFJ_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void EFFJPLKINKI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NNEFODDILNM_EFFJPLKINKI_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KHOLMNCPEKF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NNEFODDILNM_KHOLMNCPEKF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEFODDILNM_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void MDIANGPELMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEFODDILNM_MDIANGPELMD_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* CBAHDPJJGDD(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::MoleMole::UITowerDefenseMainPageController*))((::PBYTE)hIl2Cpp + NNEFODDILNM_CBAHDPJJGDD_OFFSET))(MAGMJCJENDO);
	}
};
