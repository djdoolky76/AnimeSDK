#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MHIKMKEGOAM_GMIFENIAOHE_OFFSET UNITYSDK_OFFSET(0x15EA02F0)
#define MHIKMKEGOAM_IBFDFBELCIM_OFFSET UNITYSDK_OFFSET(0x15E9FD80)
#define MHIKMKEGOAM_IKDBCKKOBAK_OFFSET UNITYSDK_OFFSET(0x15E9FF60)
#define MHIKMKEGOAM_LMLEBMAMLGF_OFFSET UNITYSDK_OFFSET(0x15EA01C0)
#define MHIKMKEGOAM_NPKGKCIJGCJ_OFFSET UNITYSDK_OFFSET(0x15EA0090)
#define MHIKMKEGOAM_PBCJJCDFCKK_OFFSET UNITYSDK_OFFSET(0x15EA0650)

inline static constexpr unsigned int MHIKMKEGOAM_TypeDefinitionIndex = 77714;

class MHIKMKEGOAM : public ::System::Object
{
public:
	static ::System::Void IBFDFBELCIM(::System::Int32 EJEDIOJICMF, ::System::Action* PFMDDKMKGOI, ::System::Action* PFNMOBGCGML)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_IBFDFBELCIM_OFFSET))(EJEDIOJICMF, PFMDDKMKGOI, PFNMOBGCGML);
	}

	static ::System::Void NPKGKCIJGCJ(::System::Int32 EJEDIOJICMF)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_NPKGKCIJGCJ_OFFSET))(EJEDIOJICMF);
	}

	static ::System::Void GMIFENIAOHE(::System::Int32 EJEDIOJICMF)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_GMIFENIAOHE_OFFSET))(EJEDIOJICMF);
	}

	static ::System::Void PBCJJCDFCKK(::System::Int32 EJEDIOJICMF, ::System::Int32 HMDMKNOBEFN, ::System::Action* PFMDDKMKGOI, ::System::Action* PFNMOBGCGML)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_PBCJJCDFCKK_OFFSET))(EJEDIOJICMF, HMDMKNOBEFN, PFMDDKMKGOI, PFNMOBGCGML);
	}

	static ::System::Void LMLEBMAMLGF(::System::Int32 EJEDIOJICMF)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_LMLEBMAMLGF_OFFSET))(EJEDIOJICMF);
	}

	static ::System::Void IKDBCKKOBAK(::System::Int32 EJEDIOJICMF)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MHIKMKEGOAM_IKDBCKKOBAK_OFFSET))(EJEDIOJICMF);
	}
};
