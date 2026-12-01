#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"

class CKKKMCIJOOC;
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RenderTexture; }

#define KPFMMNIAFDE_AKCPEJFIPKG_OFFSET UNITYSDK_OFFSET(0x167FA1C0)
#define KPFMMNIAFDE_CALPNJOHGOM_OFFSET UNITYSDK_OFFSET(0x167FA750)
#define KPFMMNIAFDE_EGGMFHGAHFP_OFFSET UNITYSDK_OFFSET(0x167FA0C0)
#define KPFMMNIAFDE_EIEJBBMFAGL_OFFSET UNITYSDK_OFFSET(0x167FA690)
#define KPFMMNIAFDE_EKPJHLGIEPM_OFFSET UNITYSDK_OFFSET(0x167FA820)
#define KPFMMNIAFDE_FIMNMFFOFGH_OFFSET UNITYSDK_OFFSET(0x167F9A50)
#define KPFMMNIAFDE_GBIOOOOJDPG_OFFSET UNITYSDK_OFFSET(0x167FABE0)
#define KPFMMNIAFDE_JBGANCMMPOE_OFFSET UNITYSDK_OFFSET(0x167F9D20)
#define KPFMMNIAFDE_JEKMLIJDFEP_OFFSET UNITYSDK_OFFSET(0x167F9A90)
#define KPFMMNIAFDE_JLMEBDAOGEG_OFFSET UNITYSDK_OFFSET(0x167FA5D0)
#define KPFMMNIAFDE_PIFDCLBGGDB_OFFSET UNITYSDK_OFFSET(0x167FACD0)
#define KPFMMNIAFDE_PJKPDKEPCPJ_OFFSET UNITYSDK_OFFSET(0x167FA2E0)
#define KPFMMNIAFDE_PLFGKIKDCMO_OFFSET UNITYSDK_OFFSET(0x167FA3D0)
#define KPFMMNIAFDE__CCTOR_OFFSET UNITYSDK_OFFSET(0x167F99F0)
#define KPFMMNIAFDE__CTOR_OFFSET UNITYSDK_OFFSET(0x167F99E0)

inline static constexpr unsigned int KPFMMNIAFDE_TypeDefinitionIndex = 82430;

class KPFMMNIAFDE : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DMHLKDNMKMH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(KPFMMNIAFDE_TypeDefinitionIndex)->GetStaticField(0x134F0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PELNBKFHKNH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(KPFMMNIAFDE_TypeDefinitionIndex)->GetStaticField(0x134F8);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPFMMNIAFDE__CCTOR_OFFSET))();
	}

	static ::System::String* FIMNMFFOFGH()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + KPFMMNIAFDE_FIMNMFFOFGH_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTask JEKMLIJDFEP(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::Action_1<::System::String*>* GDNNCNNHOIB, ::System::Action* NDHIOAMFAFK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::UnityEngine::RenderTexture*, ::System::Action_1<::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_JEKMLIJDFEP_OFFSET))(JJDCKNKIIBP, GDNNCNNHOIB, NDHIOAMFAFK);
	}

	static ::MiHoYo::SDK::JSONObject* JBGANCMMPOE(::System::String* EILEAKJCHOA, ::System::String* OJHMADDFGOI)
	{
		return ((::MiHoYo::SDK::JSONObject*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_JBGANCMMPOE_OFFSET))(EILEAKJCHOA, OJHMADDFGOI);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::CKKKMCIJOOC*> EGGMFHGAHFP(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::Action_1<::System::String*>* GDNNCNNHOIB, ::System::Action* NDHIOAMFAFK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::CKKKMCIJOOC*>(*)(::UnityEngine::RenderTexture*, ::System::Action_1<::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_EGGMFHGAHFP_OFFSET))(JJDCKNKIIBP, GDNNCNNHOIB, NDHIOAMFAFK);
	}

	static ::System::Void AKCPEJFIPKG(::MiHoYo::SDK::JSONObject* PLKAKBPKNHA, ::System::Action_1<::System::Int32>* PKEMPOEHCNP)
	{
		return ((::System::Void(*)(::MiHoYo::SDK::JSONObject*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_AKCPEJFIPKG_OFFSET))(PLKAKBPKNHA, PKEMPOEHCNP);
	}

	static ::System::Void PJKPDKEPCPJ(::System::String* EILEAKJCHOA, ::System::Int32 AFNDONBLIML, ::System::String* OJHMADDFGOI, ::System::Action_1<::System::Int32>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::String*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_PJKPDKEPCPJ_OFFSET))(EILEAKJCHOA, AFNDONBLIML, OJHMADDFGOI, FBOBPCBMJCP);
	}

	static ::Cysharp::Threading::Tasks::UniTask JLMEBDAOGEG(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::Action_1<::System::String*>* GDNNCNNHOIB, ::System::Action* NDHIOAMFAFK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::UnityEngine::RenderTexture*, ::System::Action_1<::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_JLMEBDAOGEG_OFFSET))(JJDCKNKIIBP, GDNNCNNHOIB, NDHIOAMFAFK);
	}

	static ::System::String* EIEJBBMFAGL()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + KPFMMNIAFDE_EIEJBBMFAGL_OFFSET))();
	}

	static ::MiHoYo::SDK::JSONObject* EKPJHLGIEPM(::System::String* JCOCEJGDDNO, ::System::String* OJHMADDFGOI)
	{
		return ((::MiHoYo::SDK::JSONObject*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_EKPJHLGIEPM_OFFSET))(JCOCEJGDDNO, OJHMADDFGOI);
	}

	static ::System::Void GBIOOOOJDPG(::System::String* JCOCEJGDDNO, ::System::Int32 AFNDONBLIML, ::System::String* OJHMADDFGOI, ::System::Action_1<::System::Int32>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::String*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_GBIOOOOJDPG_OFFSET))(JCOCEJGDDNO, AFNDONBLIML, OJHMADDFGOI, FBOBPCBMJCP);
	}

	static ::CKKKMCIJOOC* PIFDCLBGGDB(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::Action_1<::System::String*>* GDNNCNNHOIB, ::System::Action* NDHIOAMFAFK)
	{
		return ((::CKKKMCIJOOC*(*)(::UnityEngine::RenderTexture*, ::System::Action_1<::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_PIFDCLBGGDB_OFFSET))(JJDCKNKIIBP, GDNNCNNHOIB, NDHIOAMFAFK);
	}

	static ::System::String* CALPNJOHGOM()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + KPFMMNIAFDE_CALPNJOHGOM_OFFSET))();
	}

	static ::System::Void PLFGKIKDCMO(::MiHoYo::SDK::JSONObject*& PLKAKBPKNHA, ::System::Int32 AFNDONBLIML, ::System::String* OJHMADDFGOI)
	{
		return ((::System::Void(*)(::MiHoYo::SDK::JSONObject*&, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_PLFGKIKDCMO_OFFSET))(PLKAKBPKNHA, AFNDONBLIML, OJHMADDFGOI);
	}
};
