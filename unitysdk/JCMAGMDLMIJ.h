#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowPieceRepresentType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/UnityEngine/Vector4.h"

class DJKAADNINON;
class GODHOGHMEKD;
class LOGKGHOKKFF;
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }
namespace UnityEngine { class Transform; }

#define JCMAGMDLMIJ_AFBHFONAPFD_OFFSET UNITYSDK_OFFSET(0x1562B180)
#define JCMAGMDLMIJ_BFEDKIHIMNH_OFFSET UNITYSDK_OFFSET(0x1562B120)
#define JCMAGMDLMIJ_BJFPDLDALHO_OFFSET UNITYSDK_OFFSET(0x1562B470)
#define JCMAGMDLMIJ_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x1562B440)
#define JCMAGMDLMIJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1562A280)
#define JCMAGMDLMIJ_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1562B070)
#define JCMAGMDLMIJ_ELPOMOLDLLP_OFFSET UNITYSDK_OFFSET(0x1562B410)
#define JCMAGMDLMIJ_EPDGBOFIINJ_OFFSET UNITYSDK_OFFSET(0x1562B260)
#define JCMAGMDLMIJ_GPJDEJNJIFL_OFFSET UNITYSDK_OFFSET(0x1562B560)
#define JCMAGMDLMIJ_HENLKCLKLNP_OFFSET UNITYSDK_OFFSET(0x1562B1D0)
#define JCMAGMDLMIJ_IADANKEGMCI_OFFSET UNITYSDK_OFFSET(0x1562AE40)
#define JCMAGMDLMIJ_IEDEOPACCJJ_OFFSET UNITYSDK_OFFSET(0x1562B670)
#define JCMAGMDLMIJ_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x1562AC70)
#define JCMAGMDLMIJ_IGCJJJILPCE_OFFSET UNITYSDK_OFFSET(0x1562AEB0)
#define JCMAGMDLMIJ_LGFEGPPNNJA_OFFSET UNITYSDK_OFFSET(0x1562AB50)
#define JCMAGMDLMIJ_LJGEEJIKNFH_OFFSET UNITYSDK_OFFSET(0x1562ADF0)
#define JCMAGMDLMIJ_MCACNGNMNFM_OFFSET UNITYSDK_OFFSET(0x1562B500)
#define JCMAGMDLMIJ_MHDGEBOMCLG_OFFSET UNITYSDK_OFFSET(0x1562B4D0)
#define JCMAGMDLMIJ_MIEMFEHOLMM_OFFSET UNITYSDK_OFFSET(0x1562B5E0)
#define JCMAGMDLMIJ_NCCAOPNNBBK_OFFSET UNITYSDK_OFFSET(0x1562A4C0)
#define JCMAGMDLMIJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1562ABE0)
#define JCMAGMDLMIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1562A670)

inline static constexpr unsigned int JCMAGMDLMIJ_TypeDefinitionIndex = 41980;

class JCMAGMDLMIJ : public ::System::Object
{
public:
	static ::UnityEngine::Vector3* StaticGet_PCPEOPBBPLH()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(JCMAGMDLMIJ_TypeDefinitionIndex)->GetStaticField(0xD920);
	}
	static ::UnityEngine::Vector3* StaticGet_LOGKCDDFCPB()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(JCMAGMDLMIJ_TypeDefinitionIndex)->GetStaticField(0xD92C);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IBHIBGGNDPI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JCMAGMDLMIJ_TypeDefinitionIndex)->GetStaticField(0xD938);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_AODFCDPDJAJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JCMAGMDLMIJ_TypeDefinitionIndex)->GetStaticField(0xD940);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GDALPEDLCOK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JCMAGMDLMIJ_TypeDefinitionIndex)->GetStaticField(0xD948);
	}
	::UnityEngine::Material* KIAPLLHDOFM; // 0x10
	::MoleMole::IVideoPlayer* JDIJDJJJDEF; // 0x18
	::System::String* JHPHNLIIPMM; // 0x20
	::DJKAADNINON* FCDOGMKICMD; // 0x28
	::LOGKGHOKKFF* ADCCFIEJJHP; // 0x30
	::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* BKBEKNJMEKK; // 0x38
	::System::Action* MJPNJNDNLIE; // 0x40
	::UnityEngine::Transform* ILHBAKABFBA; // 0x48
	::GODHOGHMEKD* BFJPKPDGFFP; // 0x50
	::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* KJABICJPGBD; // 0x58
	::MoleMole::Config::ConfigHollowChessboard* JHGIBLBPCCG; // 0x60

	::System::Void _ctor(::MoleMole::HollowPieceRepresentType HCEOOPKHAEN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowPieceRepresentType))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ__CTOR_OFFSET))(this, HCEOOPKHAEN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCMAGMDLMIJ__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_DISPOSE_OFFSET))(this);
	}

	::System::Void IFKLAMPDINK(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_IFKLAMPDINK_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Int32 LJGEEJIKNFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_LJGEEJIKNFH_OFFSET))(this);
	}

	::System::Void NCCAOPNNBBK(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_NCCAOPNNBBK_OFFSET))(this, GMMOMGHMCJI);
	}

	::System::Int64 IADANKEGMCI()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_IADANKEGMCI_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask IGCJJJILPCE(::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::System::Action_1<::LOGKGHOKKFF*>* JKAJAKKDJDP, ::System::Action_1<::LOGKGHOKKFF*>* MFJDDAMMHLM, ::System::Action_1<::LOGKGHOKKFF*>* PLEHDPAHEJC, ::System::Action* FOMKBNHKEKA, ::System::Threading::CancellationToken FLJGCBJCAHN, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* MJKJCDAHALI, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* BCINLNLKLKF)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action*, ::System::Threading::CancellationToken, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>*, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_IGCJJJILPCE_OFFSET))(this, PNMFOKAHPHG, HPJAJLJEOJL, JKAJAKKDJDP, MFJDDAMMHLM, PLEHDPAHEJC, FOMKBNHKEKA, FLJGCBJCAHN, MJKJCDAHALI, BCINLNLKLKF);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Int32 AFBHFONAPFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_AFBHFONAPFD_OFFSET))(this);
	}

	::System::Void BFEDKIHIMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_BFEDKIHIMNH_OFFSET))(this);
	}

	::System::Void HENLKCLKLNP(::MoleMole::IVideoPlayer* LOOGPKPAEHG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_HENLKCLKLNP_OFFSET))(this, LOOGPKPAEHG);
	}

	::Cysharp::Threading::Tasks::UniTask EPDGBOFIINJ(::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::System::Action_1<::LOGKGHOKKFF*>* JKAJAKKDJDP, ::System::Action_1<::LOGKGHOKKFF*>* MFJDDAMMHLM, ::System::Action_1<::LOGKGHOKKFF*>* PLEHDPAHEJC, ::System::Action* FOMKBNHKEKA, ::System::Threading::CancellationToken FLJGCBJCAHN, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* MJKJCDAHALI, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* BCINLNLKLKF)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action*, ::System::Threading::CancellationToken, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>*, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_EPDGBOFIINJ_OFFSET))(this, PNMFOKAHPHG, HPJAJLJEOJL, JKAJAKKDJDP, MFJDDAMMHLM, PLEHDPAHEJC, FOMKBNHKEKA, FLJGCBJCAHN, MJKJCDAHALI, BCINLNLKLKF);
	}

	::System::Boolean ELPOMOLDLLP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_ELPOMOLDLLP_OFFSET))(this);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_CEOIEEDEMNJ_OFFSET))(this);
	}

	::UnityEngine::GameObject* LGFEGPPNNJA(::System::String* PNMFOKAHPHG)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_LGFEGPPNNJA_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void BJFPDLDALHO(::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* MJKJCDAHALI, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* BAGKOOOADED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>*, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_BJFPDLDALHO_OFFSET))(this, MJKJCDAHALI, BAGKOOOADED);
	}

	::System::Boolean MHDGEBOMCLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_MHDGEBOMCLG_OFFSET))(this);
	}

	::System::Void MCACNGNMNFM(::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_MCACNGNMNFM_OFFSET))(this, MFJDDAMMHLM);
	}

	::System::Boolean GPJDEJNJIFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_GPJDEJNJIFL_OFFSET))(this);
	}

	::UnityEngine::Vector4 MIEMFEHOLMM()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_MIEMFEHOLMM_OFFSET))(this);
	}

	::System::Void IEDEOPACCJJ(::MoleMole::IVideoPlayer* LOOGPKPAEHG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_IEDEOPACCJJ_OFFSET))(this, LOOGPKPAEHG);
	}
};
