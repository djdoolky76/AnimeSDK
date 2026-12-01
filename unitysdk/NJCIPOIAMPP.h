#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHFJBIHLFKG.h"
#include "unitysdk/UnityEngine/AnimatorClipInfo.h"

class ABJLHKPFBEH;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class LLJPPKIGDCN;
class OGINGNBBIHJ;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define NJCIPOIAMPP_DJGJPKNOONA_OFFSET UNITYSDK_OFFSET(0x14EBC7A0)
#define NJCIPOIAMPP_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14EBC830)
#define NJCIPOIAMPP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14EBC470)
#define NJCIPOIAMPP_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x14EBB020)
#define NJCIPOIAMPP_IDGJCCMJPGD_OFFSET UNITYSDK_OFFSET(0x14EBBF40)
#define NJCIPOIAMPP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14EBA8F0)
#define NJCIPOIAMPP_KMJPMILIDID_OFFSET UNITYSDK_OFFSET(0x14EBC700)
#define NJCIPOIAMPP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14EBC670)
#define NJCIPOIAMPP_PEOLOJHBGCJ_OFFSET UNITYSDK_OFFSET(0x14EBBC20)
#define NJCIPOIAMPP__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBC500)

inline static constexpr unsigned int NJCIPOIAMPP_TypeDefinitionIndex = 83642;

class NJCIPOIAMPP : public ::HHFJBIHLFKG
{
public:
	// static const ::System::String* ICMNOACJNFG; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>* EIEFGGKHKNC; // 0x50
	::OGINGNBBIHJ* AHELJONLOFM; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LECLJJCJADE; // 0x60
	::UnityEngine::GameObject* KACNNMCEOBJ; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>* HPHLJLDOIMM; // 0x70
	::UnityEngine::Animator* BCMOKKOLMGA; // 0x78
	::ABJLHKPFBEH* JHGIBLBPCCG; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIPOIAMPP__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::LLJPPKIGDCN* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_KBMCCJFGBFI_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, HBJOMBHDEDL);
	}

	::System::Void FKGDLELFLBO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_FKGDLELFLBO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IDGJCCMJPGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_IDGJCCMJPGD_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void KMJPMILIDID(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_KMJPMILIDID_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single PEOLOJHBGCJ(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_PEOLOJHBGCJ_OFFSET))(this, IDHKCLCPPFK);
	}

	::System::Void DJGJPKNOONA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_DJGJPKNOONA_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::LLJPPKIGDCN* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + NJCIPOIAMPP_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
