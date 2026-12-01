#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIIEDAPLAKI_COCBHJKOADM.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { class UnityAction; }

#define HIIEDAPLAKI_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x15BF49C0)
#define HIIEDAPLAKI_DLOKCHIHLMG_OFFSET UNITYSDK_OFFSET(0x15BF4640)
#define HIIEDAPLAKI_DPOIPOAIOGE_OFFSET UNITYSDK_OFFSET(0x15BF45A0)
#define HIIEDAPLAKI_EJACHFGHBPM_OFFSET UNITYSDK_OFFSET(0x15BF49B0)
#define HIIEDAPLAKI_GHAKEJJCBFO_OFFSET UNITYSDK_OFFSET(0x15BF48E0)
#define HIIEDAPLAKI_JHANJFFPGNP_OFFSET UNITYSDK_OFFSET(0x15BF4500)
#define HIIEDAPLAKI_KBKADMNJJNN_OFFSET UNITYSDK_OFFSET(0x15BF4690)
#define HIIEDAPLAKI_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15BF4760)
#define HIIEDAPLAKI_LOAJOCFPCNI_OFFSET UNITYSDK_OFFSET(0x15BF4810)
#define HIIEDAPLAKI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15BF46E0)
#define HIIEDAPLAKI__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF47B0)

inline static constexpr unsigned int HIIEDAPLAKI_TypeDefinitionIndex = 74897;

class HIIEDAPLAKI : public ::System::Object
{
public:
	::System::String* NDJAPBIMPAK; // 0x10
	::UnityEngine::Events::UnityAction* LDCNALBPAKG; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* CMEJNGOKMGF; // 0x20
	::UnityEngine::Events::UnityAction* EDEHNFGDLKO; // 0x28
	::HIIEDAPLAKI_COCBHJKOADM _DFCAJGDLLHK_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIEDAPLAKI__CTOR_OFFSET))(this);
	}

	::System::Void JHANJFFPGNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_JHANJFFPGNP_OFFSET))(this);
	}

	::System::Void DPOIPOAIOGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_DPOIPOAIOGE_OFFSET))(this);
	}

	::System::Void DLOKCHIHLMG(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_DLOKCHIHLMG_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void KBKADMNJJNN(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_KBKADMNJJNN_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void LOAJOCFPCNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_LOAJOCFPCNI_OFFSET))(this);
	}

	::System::Void GHAKEJJCBFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_GHAKEJJCBFO_OFFSET))(this);
	}

	::System::Void EJACHFGHBPM(::HIIEDAPLAKI_COCBHJKOADM HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HIIEDAPLAKI_COCBHJKOADM))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_EJACHFGHBPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::HIIEDAPLAKI_COCBHJKOADM BGNLOPIMIJJ()
	{
		return ((::HIIEDAPLAKI_COCBHJKOADM(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIEDAPLAKI_BGNLOPIMIJJ_OFFSET))(this);
	}
};
