#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NANANKDHCOB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

class KOMGLFCPDHK;
class LPGMMJKJPBB;
class NCKJIGLPMOH;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RenderTexture; }

#define GILKHMIKFME_AMAFOAHCEPJ_OFFSET UNITYSDK_OFFSET(0x197DE420)
#define GILKHMIKFME_DMFKGJKPOKP_OFFSET UNITYSDK_OFFSET(0x197DE6C0)
#define GILKHMIKFME_FGMMOPNEGMD_OFFSET UNITYSDK_OFFSET(0x197DDE90)
#define GILKHMIKFME_FIIOFJLNNDK_OFFSET UNITYSDK_OFFSET(0x197DE060)
#define GILKHMIKFME_HBIFNHFNBED_OFFSET UNITYSDK_OFFSET(0x197DE1B0)
#define GILKHMIKFME_HDDJPDOJIFI_OFFSET UNITYSDK_OFFSET(0x197DDB40)
#define GILKHMIKFME_KEEDFHEAHNO_OFFSET UNITYSDK_OFFSET(0x197DD730)
#define GILKHMIKFME_KJLLOIAHOHJ_OFFSET UNITYSDK_OFFSET(0x197DE3B0)
#define GILKHMIKFME_LODNHOKOGOD_OFFSET UNITYSDK_OFFSET(0x197DDB50)
#define GILKHMIKFME_MIABBBFBLCO_OFFSET UNITYSDK_OFFSET(0x197DDCA0)
#define GILKHMIKFME_OPIFKKILHJN_OFFSET UNITYSDK_OFFSET(0x197DE570)
#define GILKHMIKFME_PDNPNFMIDDM_OFFSET UNITYSDK_OFFSET(0x197DD5A0)
#define GILKHMIKFME_PPBFFABOFBP_OFFSET UNITYSDK_OFFSET(0x197DDB30)
#define GILKHMIKFME_PPKIMCANLFF_OFFSET UNITYSDK_OFFSET(0x197DD930)
#define GILKHMIKFME__CCTOR_OFFSET UNITYSDK_OFFSET(0x197DD520)
#define GILKHMIKFME__CTOR_OFFSET UNITYSDK_OFFSET(0x197DD510)

inline static constexpr unsigned int GILKHMIKFME_TypeDefinitionIndex = 48026;

class GILKHMIKFME : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HGMJBGANFDP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME_TypeDefinitionIndex)->GetStaticField(0x15770);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BPLBJJCIJGK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME_TypeDefinitionIndex)->GetStaticField(0x15778);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_EGJICOGNAGC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME_TypeDefinitionIndex)->GetStaticField(0x15780);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PJBPKLJMHCJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GILKHMIKFME_TypeDefinitionIndex)->GetStaticField(0x15788);
	}
	// static const ::System::String* EJDPMPEOGLD; // 0x0
	// static const ::System::String* OEPDBKAKKOH; // 0x0
	::KOMGLFCPDHK* _JKNBCEILFCE_k__BackingField; // 0x10
	::NCKJIGLPMOH* NCDPKHHBODH; // 0x18
	::LPGMMJKJPBB* IJGKGBGDFAH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GILKHMIKFME__CCTOR_OFFSET))();
	}

	::System::Void PDNPNFMIDDM(::System::Boolean HOKBKMNEEKG, ::System::Action_1<::KOMGLFCPDHK*>* NBDBCHCBPCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::KOMGLFCPDHK*>*))((::PBYTE)hIl2Cpp + GILKHMIKFME_PDNPNFMIDDM_OFFSET))(this, HOKBKMNEEKG, NBDBCHCBPCK);
	}

	::System::Void KEEDFHEAHNO(::System::String* EILEAKJCHOA, ::LPGMMJKJPBB*& OGJMOIOCKEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::LPGMMJKJPBB*&))((::PBYTE)hIl2Cpp + GILKHMIKFME_KEEDFHEAHNO_OFFSET))(this, EILEAKJCHOA, OGJMOIOCKEF);
	}

	::System::Void PPKIMCANLFF(::System::String* EILEAKJCHOA, ::LPGMMJKJPBB*& OGJMOIOCKEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::LPGMMJKJPBB*&))((::PBYTE)hIl2Cpp + GILKHMIKFME_PPKIMCANLFF_OFFSET))(this, EILEAKJCHOA, OGJMOIOCKEF);
	}

	::System::Void PPBFFABOFBP(::KOMGLFCPDHK* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KOMGLFCPDHK*))((::PBYTE)hIl2Cpp + GILKHMIKFME_PPBFFABOFBP_OFFSET))(this, HNKPIJBBEMN);
	}

	::KOMGLFCPDHK* HDDJPDOJIFI()
	{
		return ((::KOMGLFCPDHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_HDDJPDOJIFI_OFFSET))(this);
	}

	::System::Void LODNHOKOGOD(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::String* JHNEGKCFFBF, ::System::Action_1<::KOMGLFCPDHK*>* NBDBCHCBPCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::String*, ::System::Action_1<::KOMGLFCPDHK*>*))((::PBYTE)hIl2Cpp + GILKHMIKFME_LODNHOKOGOD_OFFSET))(this, JJDCKNKIIBP, JHNEGKCFFBF, NBDBCHCBPCK);
	}

	::System::Void FIIOFJLNNDK(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::String* JHNEGKCFFBF, ::System::Action_1<::KOMGLFCPDHK*>* NBDBCHCBPCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::String*, ::System::Action_1<::KOMGLFCPDHK*>*))((::PBYTE)hIl2Cpp + GILKHMIKFME_FIIOFJLNNDK_OFFSET))(this, JJDCKNKIIBP, JHNEGKCFFBF, NBDBCHCBPCK);
	}

	::Cysharp::Threading::Tasks::UniTask KJLLOIAHOHJ(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GILKHMIKFME_KJLLOIAHOHJ_OFFSET))(this, PJDJEOFHLGM);
	}

	static ::System::Void MIABBBFBLCO(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::NANANKDHCOB BGBDONPACJG, ::LPGMMJKJPBB*& OGJMOIOCKEF, ::KOMGLFCPDHK* CDMLPFMDBIG, ::System::Boolean HOKBKMNEEKG)
	{
		return ((::System::Void(*)(::UnityEngine::RenderTexture*, ::NANANKDHCOB, ::LPGMMJKJPBB*&, ::KOMGLFCPDHK*, ::System::Boolean))((::PBYTE)hIl2Cpp + GILKHMIKFME_MIABBBFBLCO_OFFSET))(JJDCKNKIIBP, BGBDONPACJG, OGJMOIOCKEF, CDMLPFMDBIG, HOKBKMNEEKG);
	}

	::System::Void FGMMOPNEGMD(::System::String* EILEAKJCHOA, ::LPGMMJKJPBB*& OGJMOIOCKEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::LPGMMJKJPBB*&))((::PBYTE)hIl2Cpp + GILKHMIKFME_FGMMOPNEGMD_OFFSET))(this, EILEAKJCHOA, OGJMOIOCKEF);
	}

	::System::Void AMAFOAHCEPJ(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::String* JHNEGKCFFBF, ::System::Action_1<::KOMGLFCPDHK*>* NBDBCHCBPCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::String*, ::System::Action_1<::KOMGLFCPDHK*>*))((::PBYTE)hIl2Cpp + GILKHMIKFME_AMAFOAHCEPJ_OFFSET))(this, JJDCKNKIIBP, JHNEGKCFFBF, NBDBCHCBPCK);
	}

	::System::Void HBIFNHFNBED(::System::String* EILEAKJCHOA, ::LPGMMJKJPBB*& OGJMOIOCKEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::LPGMMJKJPBB*&))((::PBYTE)hIl2Cpp + GILKHMIKFME_HBIFNHFNBED_OFFSET))(this, EILEAKJCHOA, OGJMOIOCKEF);
	}

	::System::Void OPIFKKILHJN(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::String* JHNEGKCFFBF, ::System::Action_1<::KOMGLFCPDHK*>* NBDBCHCBPCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::String*, ::System::Action_1<::KOMGLFCPDHK*>*))((::PBYTE)hIl2Cpp + GILKHMIKFME_OPIFKKILHJN_OFFSET))(this, JJDCKNKIIBP, JHNEGKCFFBF, NBDBCHCBPCK);
	}

	static ::Unity::Collections::NativeArray_1<::System::Byte> DMFKGJKPOKP(::Unity::Collections::NativeArray_1<::System::Byte> PHHDCIKMJBO, ::UnityEngine::RenderTexture* JJDCKNKIIBP, ::NANANKDHCOB BGBDONPACJG)
	{
		return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::Unity::Collections::NativeArray_1<::System::Byte>, ::UnityEngine::RenderTexture*, ::NANANKDHCOB))((::PBYTE)hIl2Cpp + GILKHMIKFME_DMFKGJKPOKP_OFFSET))(PHHDCIKMJBO, JJDCKNKIIBP, BGBDONPACJG);
	}
};
