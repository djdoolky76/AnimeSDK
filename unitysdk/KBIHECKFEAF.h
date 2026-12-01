#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkPositionArray;
class BDAAJLIICMM;
class EGPEAIGIHJJ;
class KBIHECKFEAF_IFPDIKFDNKN;
class NPMDJLIFFLE;
namespace MoleMole { class MonoEffectPluginAudio; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Transform; }

#define KBIHECKFEAF_APOJMJCINLN_OFFSET UNITYSDK_OFFSET(0x182A9D00)
#define KBIHECKFEAF_CPKJBEPONPE_OFFSET UNITYSDK_OFFSET(0x182A7210)
#define KBIHECKFEAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x182A6C70)
#define KBIHECKFEAF_EJDOLILGPKO_OFFSET UNITYSDK_OFFSET(0x182A8B00)
#define KBIHECKFEAF_JNKAKJLIOKC_OFFSET UNITYSDK_OFFSET(0x182A6DF0)
#define KBIHECKFEAF_LEBEMNGNCFI_OFFSET UNITYSDK_OFFSET(0x182AB610)
#define KBIHECKFEAF_LHAEGALMNIM_OFFSET UNITYSDK_OFFSET(0x182A9AF0)
#define KBIHECKFEAF_LJDGDNPIBKO_OFFSET UNITYSDK_OFFSET(0x182A7CA0)
#define KBIHECKFEAF_ONCREATE_OFFSET UNITYSDK_OFFSET(0x182A6AE0)
#define KBIHECKFEAF_UPDATE_OFFSET UNITYSDK_OFFSET(0x182A6D60)
#define KBIHECKFEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x182A71A0)

inline static constexpr unsigned int KBIHECKFEAF_TypeDefinitionIndex = 91908;

class KBIHECKFEAF
{
public:
	// static const ::System::Int32 ODKENGMNCLL = 0xA; // 0x0
	// static const ::System::Int32 MKPJKPLDENG = 0x40; // 0x0
	::System::Collections::Generic::HashSet_1<::BDAAJLIICMM*>* BNOMGANDBDD; // 0x10
	::AkPositionArray* KBIGACKOLOB; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* DBKEDAHENJF; // 0x20
	::System::Int32 JAOJEDCCMND; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIHECKFEAF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIHECKFEAF_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIHECKFEAF_DISPOSE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KBIHECKFEAF_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::UnityEngine::Vector3 CPKJBEPONPE(::BDAAJLIICMM* OFBIHBJCLGD, ::MoleMole::MonoEffectPluginAudio* FCGBEOEBALF, ::UnityEngine::Transform* GFEPBEOKHBA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::BDAAJLIICMM*, ::MoleMole::MonoEffectPluginAudio*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + KBIHECKFEAF_CPKJBEPONPE_OFFSET))(this, OFBIHBJCLGD, FCGBEOEBALF, GFEPBEOKHBA);
	}

	::System::Void LJDGDNPIBKO(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + KBIHECKFEAF_LJDGDNPIBKO_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI);
	}

	::System::Void JNKAKJLIOKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIHECKFEAF_JNKAKJLIOKC_OFFSET))(this);
	}

	::System::Void EJDOLILGPKO(::KBIHECKFEAF_IFPDIKFDNKN* ABLALPKOGPD, ::NPMDJLIFFLE* KMEEJOHBIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::KBIHECKFEAF_IFPDIKFDNKN*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + KBIHECKFEAF_EJDOLILGPKO_OFFSET))(this, ABLALPKOGPD, KMEEJOHBIEJ);
	}

	::System::Void APOJMJCINLN(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + KBIHECKFEAF_APOJMJCINLN_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI);
	}

	::System::Void LEBEMNGNCFI(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + KBIHECKFEAF_LEBEMNGNCFI_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI);
	}

	::System::Void LHAEGALMNIM(::BDAAJLIICMM* OFBIHBJCLGD, ::NPMDJLIFFLE* KMEEJOHBIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + KBIHECKFEAF_LHAEGALMNIM_OFFSET))(this, OFBIHBJCLGD, KMEEJOHBIEJ);
	}
};
