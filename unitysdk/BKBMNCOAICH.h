#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define BKBMNCOAICH_AIJFMOFFBOJ_OFFSET UNITYSDK_OFFSET(0x137745B0)
#define BKBMNCOAICH_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x13775120)
#define BKBMNCOAICH_DJCBPPEFCAM_OFFSET UNITYSDK_OFFSET(0x13775720)
#define BKBMNCOAICH_FBIIOEEMCOL_OFFSET UNITYSDK_OFFSET(0x13775770)
#define BKBMNCOAICH_HADKIIHFJJJ_OFFSET UNITYSDK_OFFSET(0x13774EE0)
#define BKBMNCOAICH_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x13775370)
#define BKBMNCOAICH_HMDIBAFFDBG_OFFSET UNITYSDK_OFFSET(0x13774670)
#define BKBMNCOAICH_LHCIKHBNNNO_OFFSET UNITYSDK_OFFSET(0x137746D0)
#define BKBMNCOAICH_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x13775A00)
#define BKBMNCOAICH_MLPHHNPDLIA_OFFSET UNITYSDK_OFFSET(0x13774DC0)
#define BKBMNCOAICH_MOPIGDGKIKK_OFFSET UNITYSDK_OFFSET(0x13774E80)
#define BKBMNCOAICH_NFPDBLALECA_OFFSET UNITYSDK_OFFSET(0x13775780)
#define BKBMNCOAICH_PBKKOCPCLBC_OFFSET UNITYSDK_OFFSET(0x13775790)
#define BKBMNCOAICH__CTOR_OFFSET UNITYSDK_OFFSET(0x137745A0)

inline static constexpr unsigned int BKBMNCOAICH_TypeDefinitionIndex = 75717;

class BKBMNCOAICH : public ::System::Object
{
public:
	::Il2CppArray<::Il2CppArray<::UnityEngine::Material*>*>* IDKAAPBACLD; // 0x10
	::Il2CppArray<::Il2CppArray<::UnityEngine::Material*>*>* FJMMKOOIDHK; // 0x18
	::System::Int32 ODAAHNOJADD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBMNCOAICH__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::UnityEngine::Material*>* AIJFMOFFBOJ(::System::Int32 JCACBMCIHFB)
	{
		return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKBMNCOAICH_AIJFMOFFBOJ_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Void LHCIKHBNNNO(::System::Int32 JCACBMCIHFB, ::System::Int32 MLFEAOCDLII, ::Il2CppArray<::UnityEngine::Material*>* NPENDMINHFF, ::Il2CppArray<::UnityEngine::Material*>* AEIFBMNDJBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + BKBMNCOAICH_LHCIKHBNNNO_OFFSET))(this, JCACBMCIHFB, MLFEAOCDLII, NPENDMINHFF, AEIFBMNDJBD);
	}

	::Il2CppArray<::UnityEngine::Material*>* MLPHHNPDLIA(::System::Int32 JCACBMCIHFB)
	{
		return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKBMNCOAICH_MLPHHNPDLIA_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Int32 MOPIGDGKIKK(::System::Int32 JCACBMCIHFB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKBMNCOAICH_MOPIGDGKIKK_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Boolean HMDIBAFFDBG(::System::Int32 JCACBMCIHFB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKBMNCOAICH_HMDIBAFFDBG_OFFSET))(this, JCACBMCIHFB);
	}

	static ::Il2CppArray<::UnityEngine::Material*>* HADKIIHFJJJ(::Il2CppArray<::UnityEngine::Material*>* PKIBBIHCBBP, ::UnityEngine::Material* JMGCEEKPNHN, ::System::Boolean EDMOMKODGCO)
	{
		return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::Il2CppArray<::UnityEngine::Material*>*, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + BKBMNCOAICH_HADKIIHFJJJ_OFFSET))(PKIBBIHCBBP, JMGCEEKPNHN, EDMOMKODGCO);
	}

	::System::Void AOMOFJPKLFK(::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* GGDALJNCDKN, ::System::Int32 GNIOMFFHHBN, ::UnityEngine::Material* JMGCEEKPNHN, ::System::Boolean EDMOMKODGCO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>*, ::System::Int32, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + BKBMNCOAICH_AOMOFJPKLFK_OFFSET))(this, GGDALJNCDKN, GNIOMFFHHBN, JMGCEEKPNHN, EDMOMKODGCO);
	}

	::System::Int32 DJCBPPEFCAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBMNCOAICH_DJCBPPEFCAM_OFFSET))(this);
	}

	::System::Int32 FBIIOEEMCOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBMNCOAICH_FBIIOEEMCOL_OFFSET))(this);
	}

	::System::Boolean NFPDBLALECA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBMNCOAICH_NFPDBLALECA_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBMNCOAICH_HGIACFPEPKO_OFFSET))(this);
	}

	static ::System::Void PBKKOCPCLBC(::UnityEngine::Material* DIBNAONEAPG)
	{
		return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + BKBMNCOAICH_PBKKOCPCLBC_OFFSET))(DIBNAONEAPG);
	}

	::UnityEngine::Material* LKFGEHPMPCB(::System::Int32 OGKMFMNPNHK, ::System::Int32 MLFEAOCDLII, ::System::Int32 MBDOGFINFML)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BKBMNCOAICH_LKFGEHPMPCB_OFFSET))(this, OGKMFMNPNHK, MLFEAOCDLII, MBDOGFINFML);
	}
};
