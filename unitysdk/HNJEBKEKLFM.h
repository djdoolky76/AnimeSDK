#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPPFIDGEEIJ.h"

class FEFNEDMDEKD;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HNJEBKEKLFM_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x19CEDA70)
#define HNJEBKEKLFM_FCLPPMDJIIC_OFFSET UNITYSDK_OFFSET(0x19CED620)
#define HNJEBKEKLFM_GOENNINFDJF_OFFSET UNITYSDK_OFFSET(0x19CED660)
#define HNJEBKEKLFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19CEDB10)
#define HNJEBKEKLFM_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x19CED3D0)
#define HNJEBKEKLFM_MACFOPOFLBF_OFFSET UNITYSDK_OFFSET(0x19CED950)
#define HNJEBKEKLFM_NBEAJGKDAIP_OFFSET UNITYSDK_OFFSET(0x19CEDB00)
#define HNJEBKEKLFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19CED2F0)
#define HNJEBKEKLFM_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19CED9E0)
#define HNJEBKEKLFM_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x19CED880)
#define HNJEBKEKLFM__CTOR_OFFSET UNITYSDK_OFFSET(0x19CED940)

inline static constexpr unsigned int HNJEBKEKLFM_TypeDefinitionIndex = 61422;

class HNJEBKEKLFM : public ::GPPFIDGEEIJ
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* NODHGOKDMPK; // 0x60
	::System::Int32 LFEKHFBIJGD; // 0x68
	::System::Int32 EAOILJMMLFE; // 0x6C
	::System::Int32 CPCIDOJFJJK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void FCLPPMDJIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_FCLPPMDJIIC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* GOENNINFDJF()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_GOENNINFDJF_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void MACFOPOFLBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_MACFOPOFLBF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* NBEAJGKDAIP()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_NBEAJGKDAIP_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJEBKEKLFM_HLFIANNEPJE_OFFSET))(this);
	}
};
