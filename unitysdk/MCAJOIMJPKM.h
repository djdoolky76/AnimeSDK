#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define MCAJOIMJPKM_EEKPJECACGN_OFFSET UNITYSDK_OFFSET(0x15A5D900)
#define MCAJOIMJPKM_GCAEGKMGDLL_1_OFFSET UNITYSDK_OFFSET(0x15A5DA00)
#define MCAJOIMJPKM_GCAEGKMGDLL_OFFSET UNITYSDK_OFFSET(0x15A5D720)
#define MCAJOIMJPKM_LGJPEDAJFGN_OFFSET UNITYSDK_OFFSET(0x15A5D6C0)
#define MCAJOIMJPKM_NLLOGCIHAAO_OFFSET UNITYSDK_OFFSET(0x15A5D800)

inline static constexpr unsigned int MCAJOIMJPKM_TypeDefinitionIndex = 63702;

class MCAJOIMJPKM : public ::System::Object
{
public:
	static ::System::Boolean LGJPEDAJFGN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MCAJOIMJPKM_LGJPEDAJFGN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void GCAEGKMGDLL(::System::Single HNKPIJBBEMN, ::System::String* KPGJGFDFPLM)
	{
		return ((::System::Void(*)(::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MCAJOIMJPKM_GCAEGKMGDLL_OFFSET))(HNKPIJBBEMN, KPGJGFDFPLM);
	}

	static ::System::Void NLLOGCIHAAO(::System::Single HNKPIJBBEMN, ::System::String* KPGJGFDFPLM)
	{
		return ((::System::Void(*)(::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MCAJOIMJPKM_NLLOGCIHAAO_OFFSET))(HNKPIJBBEMN, KPGJGFDFPLM);
	}

	static ::System::Void EEKPJECACGN(::System::Single HNKPIJBBEMN, ::System::String* KPGJGFDFPLM)
	{
		return ((::System::Void(*)(::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MCAJOIMJPKM_EEKPJECACGN_OFFSET))(HNKPIJBBEMN, KPGJGFDFPLM);
	}

	static ::System::Void GCAEGKMGDLL_1(::UnityEngine::Color& HNKPIJBBEMN, ::System::String* KPGJGFDFPLM)
	{
		return ((::System::Void(*)(::UnityEngine::Color&, ::System::String*))((::PBYTE)hIl2Cpp + MCAJOIMJPKM_GCAEGKMGDLL_1_OFFSET))(HNKPIJBBEMN, KPGJGFDFPLM);
	}
};
