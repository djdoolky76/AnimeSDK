#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELINGIFIAMM.h"
#include "unitysdk/JBHEMDEMOBO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FBGJOCNKHML_AJMMOHBGKJB.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Keyframe.h"

class NapGradient;
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }

#define FBGJOCNKHML_AGEGIKLNIBF_OFFSET UNITYSDK_OFFSET(0x19F5DE30)
#define FBGJOCNKHML_AIFCEIGJGDK_OFFSET UNITYSDK_OFFSET(0x19F5A760)
#define FBGJOCNKHML_BAPEFMACIOO_OFFSET UNITYSDK_OFFSET(0x19F5F330)
#define FBGJOCNKHML_BCCMKAJHAIL_1_OFFSET UNITYSDK_OFFSET(0x19F60C00)
#define FBGJOCNKHML_BCCMKAJHAIL_OFFSET UNITYSDK_OFFSET(0x19F58700)
#define FBGJOCNKHML_BLIFMGKLBGJ_OFFSET UNITYSDK_OFFSET(0x19F60160)
#define FBGJOCNKHML_BPOEDDKOFBM_1_OFFSET UNITYSDK_OFFSET(0x19F57D60)
#define FBGJOCNKHML_BPOEDDKOFBM_2_OFFSET UNITYSDK_OFFSET(0x19F5F1B0)
#define FBGJOCNKHML_BPOEDDKOFBM_OFFSET UNITYSDK_OFFSET(0x19F57620)
#define FBGJOCNKHML_CCOHILHINEB_OFFSET UNITYSDK_OFFSET(0x19F58170)
#define FBGJOCNKHML_DIACKMFJEIG_OFFSET UNITYSDK_OFFSET(0x19F5E000)
#define FBGJOCNKHML_EDAEGKDAJJN_OFFSET UNITYSDK_OFFSET(0x19F59860)
#define FBGJOCNKHML_EHKCKHCBIAF_OFFSET UNITYSDK_OFFSET(0x19F5ED70)
#define FBGJOCNKHML_ENGBIGEKMLF_1_OFFSET UNITYSDK_OFFSET(0x19F5D580)
#define FBGJOCNKHML_ENGBIGEKMLF_2_OFFSET UNITYSDK_OFFSET(0x19F57E40)
#define FBGJOCNKHML_ENGBIGEKMLF_OFFSET UNITYSDK_OFFSET(0x19F57740)
#define FBGJOCNKHML_GFKMDLDJEAH_1_OFFSET UNITYSDK_OFFSET(0x19F5DC20)
#define FBGJOCNKHML_GFKMDLDJEAH_2_OFFSET UNITYSDK_OFFSET(0x19F5F2D0)
#define FBGJOCNKHML_GFKMDLDJEAH_OFFSET UNITYSDK_OFFSET(0x19F5A980)
#define FBGJOCNKHML_GNMKDGGKBAP_OFFSET UNITYSDK_OFFSET(0x19F5C030)
#define FBGJOCNKHML_IBBMHIKDLOG_1_OFFSET UNITYSDK_OFFSET(0x19F5C1F0)
#define FBGJOCNKHML_IBBMHIKDLOG_2_OFFSET UNITYSDK_OFFSET(0x19F5F670)
#define FBGJOCNKHML_IBBMHIKDLOG_OFFSET UNITYSDK_OFFSET(0x19F5A9F0)
#define FBGJOCNKHML_IBEBOOJCPDJ_OFFSET UNITYSDK_OFFSET(0x19F56860)
#define FBGJOCNKHML_IJKCFEJAGKG_1_OFFSET UNITYSDK_OFFSET(0x19F59DD0)
#define FBGJOCNKHML_IJKCFEJAGKG_OFFSET UNITYSDK_OFFSET(0x19F56A00)
#define FBGJOCNKHML_INDFHJHADEL_1_OFFSET UNITYSDK_OFFSET(0x19F5EE10)
#define FBGJOCNKHML_INDFHJHADEL_OFFSET UNITYSDK_OFFSET(0x19F5CE50)
#define FBGJOCNKHML_LDPLECOHIBO_OFFSET UNITYSDK_OFFSET(0x19F608C0)
#define FBGJOCNKHML_LHEFANNDJMD_OFFSET UNITYSDK_OFFSET(0x19F5D1A0)
#define FBGJOCNKHML_LKIKKNPKOKA_1_OFFSET UNITYSDK_OFFSET(0x19F59520)
#define FBGJOCNKHML_LKIKKNPKOKA_2_OFFSET UNITYSDK_OFFSET(0x19F5F0E0)
#define FBGJOCNKHML_LKIKKNPKOKA_OFFSET UNITYSDK_OFFSET(0x19F567C0)
#define FBGJOCNKHML_MNJJNEKPIII_1_OFFSET UNITYSDK_OFFSET(0x19F5EC90)
#define FBGJOCNKHML_MNJJNEKPIII_OFFSET UNITYSDK_OFFSET(0x19F5DCA0)
#define FBGJOCNKHML_NFPDPPHBAEH_1_OFFSET UNITYSDK_OFFSET(0x19F57FE0)
#define FBGJOCNKHML_NFPDPPHBAEH_2_OFFSET UNITYSDK_OFFSET(0x19F5D950)
#define FBGJOCNKHML_NFPDPPHBAEH_OFFSET UNITYSDK_OFFSET(0x19F57B10)
#define FBGJOCNKHML_OKELONEOEMJ_OFFSET UNITYSDK_OFFSET(0x19F5E450)
#define FBGJOCNKHML_PBPGFAFGHHC_OFFSET UNITYSDK_OFFSET(0x19F5B5F0)
#define FBGJOCNKHML_PCNKEBEKEGJ_OFFSET UNITYSDK_OFFSET(0x19F5B3A0)
#define FBGJOCNKHML_PDBHFAHHDLF_OFFSET UNITYSDK_OFFSET(0x19F5B740)
#define FBGJOCNKHML__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F56600)

inline static constexpr unsigned int FBGJOCNKHML_TypeDefinitionIndex = 55703;

class FBGJOCNKHML : public ::System::Object
{
public:
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::JBHEMDEMOBO>** StaticGet_LNFIMEOPMKB()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::JBHEMDEMOBO>**)Il2CppClass::FromTypeDefinitionIndex(FBGJOCNKHML_TypeDefinitionIndex)->GetStaticField(0x505D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBGJOCNKHML__CCTOR_OFFSET))();
	}

	static ::UnityEngine::AnimationCurve* LKIKKNPKOKA(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_LKIKKNPKOKA_OFFSET))(KGODOGFKCCK);
	}

	static ::System::Void IBEBOOJCPDJ(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::UnityEngine::AnimationCurve* GHGOHBIGCNA)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_IBEBOOJCPDJ_OFFSET))(KGODOGFKCCK, GHGOHBIGCNA);
	}

	static ::System::String* IJKCFEJAGKG(::NapGradient* KFIGPLDIOBJ, ::System::Single LNACKEELBPK, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::NapGradient*, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + FBGJOCNKHML_IJKCFEJAGKG_OFFSET))(KFIGPLDIOBJ, LNACKEELBPK, HNKPIJBBEMN);
	}

	static ::System::Void BPOEDDKOFBM(::UnityEngine::Gradient* KFIGPLDIOBJ, ::ELINGIFIAMM IFMPEADJCFL, ::JBHEMDEMOBO MCEKCJDHMFD, ::UnityEngine::Color AKAGJNHJPAN)
	{
		return ((::System::Void(*)(::UnityEngine::Gradient*, ::ELINGIFIAMM, ::JBHEMDEMOBO, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + FBGJOCNKHML_BPOEDDKOFBM_OFFSET))(KFIGPLDIOBJ, IFMPEADJCFL, MCEKCJDHMFD, AKAGJNHJPAN);
	}

	static ::System::Void BPOEDDKOFBM_1(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::ELINGIFIAMM IFMPEADJCFL, ::JBHEMDEMOBO MCEKCJDHMFD, ::System::Single AKAGJNHJPAN)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::ELINGIFIAMM, ::JBHEMDEMOBO, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_BPOEDDKOFBM_1_OFFSET))(KGODOGFKCCK, IFMPEADJCFL, MCEKCJDHMFD, AKAGJNHJPAN);
	}

	static ::System::Void NFPDPPHBAEH(::UnityEngine::Gradient* KFIGPLDIOBJ, ::UnityEngine::Color EDGFKIDGBAH, ::JBHEMDEMOBO MCEKCJDHMFD)
	{
		return ((::System::Void(*)(::UnityEngine::Gradient*, ::UnityEngine::Color, ::JBHEMDEMOBO))((::PBYTE)hIl2Cpp + FBGJOCNKHML_NFPDPPHBAEH_OFFSET))(KFIGPLDIOBJ, EDGFKIDGBAH, MCEKCJDHMFD);
	}

	static ::System::String* CCOHILHINEB(::UnityEngine::AnimationCurve* IIBNFLOGHFJ, ::System::Single NBEGCDAHBFN, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_CCOHILHINEB_OFFSET))(IIBNFLOGHFJ, NBEGCDAHBFN, HNKPIJBBEMN);
	}

	static ::NapGradient* BCCMKAJHAIL(::NapGradient* KGODOGFKCCK, ::System::Single KAAHMHNFCFK, ::System::Single FAPKHGLACDF, ::System::Single BMKAGEABFPI)
	{
		return ((::NapGradient*(*)(::NapGradient*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_BCCMKAJHAIL_OFFSET))(KGODOGFKCCK, KAAHMHNFCFK, FAPKHGLACDF, BMKAGEABFPI);
	}

	static ::System::Void EDAEGKDAJJN(::UnityEngine::AnimationCurve* NHEPDHHLGFD, ::Il2CppArray<::UnityEngine::AnimationCurve*>* LNNEFFIBFED)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::Il2CppArray<::UnityEngine::AnimationCurve*>*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_EDAEGKDAJJN_OFFSET))(NHEPDHHLGFD, LNNEFFIBFED);
	}

	static ::System::String* IJKCFEJAGKG_1(::UnityEngine::Gradient* KFIGPLDIOBJ, ::System::Single LNACKEELBPK, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::UnityEngine::Gradient*, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + FBGJOCNKHML_IJKCFEJAGKG_1_OFFSET))(KFIGPLDIOBJ, LNACKEELBPK, HNKPIJBBEMN);
	}

	static ::System::Boolean AIFCEIGJGDK(::UnityEngine::Keyframe IFDPMJMJCJB, ::FBGJOCNKHML_AJMMOHBGKJB& param_1)
	{
		return ((::System::Boolean(*)(::UnityEngine::Keyframe, ::FBGJOCNKHML_AJMMOHBGKJB&))((::PBYTE)hIl2Cpp + FBGJOCNKHML_AIFCEIGJGDK_OFFSET))(IFDPMJMJCJB, param_1);
	}

	static ::NapGradient* LKIKKNPKOKA_1(::NapGradient* KFIGPLDIOBJ)
	{
		return ((::NapGradient*(*)(::NapGradient*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_LKIKKNPKOKA_1_OFFSET))(KFIGPLDIOBJ);
	}

	static ::System::Boolean GFKMDLDJEAH(::NapGradient* KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::NapGradient*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_GFKMDLDJEAH_OFFSET))(KGODOGFKCCK);
	}

	static ::UnityEngine::AnimationCurve* IBBMHIKDLOG(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single KAAHMHNFCFK, ::System::Single FAPKHGLACDF, ::System::Single BMKAGEABFPI)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_IBBMHIKDLOG_OFFSET))(KGODOGFKCCK, KAAHMHNFCFK, FAPKHGLACDF, BMKAGEABFPI);
	}

	static ::NapGradient* PCNKEBEKEGJ(::UnityEngine::Gradient* KFIGPLDIOBJ)
	{
		return ((::NapGradient*(*)(::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_PCNKEBEKEGJ_OFFSET))(KFIGPLDIOBJ);
	}

	static ::UnityEngine::AnimationCurve* PBPGFAFGHHC(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single KAAHMHNFCFK, ::System::Single FAPKHGLACDF)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_PBPGFAFGHHC_OFFSET))(KGODOGFKCCK, KAAHMHNFCFK, FAPKHGLACDF);
	}

	static ::System::Single PDBHFAHHDLF(::UnityEngine::AnimationCurve* MIOJNAFCJOK, ::System::Single IANBFFEKMCG, ::UnityEngine::AnimationCurve* EOPFNFBJLNJ, ::UnityEngine::AnimationCurve* DBDKEHJDEML, ::System::Single BHHDJKJNCCN, ::System::Single HKMOADCIAKM, ::System::Single KOLIKPAMPGN)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_PDBHFAHHDLF_OFFSET))(MIOJNAFCJOK, IANBFFEKMCG, EOPFNFBJLNJ, DBDKEHJDEML, BHHDJKJNCCN, HKMOADCIAKM, KOLIKPAMPGN);
	}

	static ::System::Void ENGBIGEKMLF(::UnityEngine::Gradient* KFIGPLDIOBJ, ::UnityEngine::Color HFPHABKLFBP, ::JBHEMDEMOBO MCEKCJDHMFD)
	{
		return ((::System::Void(*)(::UnityEngine::Gradient*, ::UnityEngine::Color, ::JBHEMDEMOBO))((::PBYTE)hIl2Cpp + FBGJOCNKHML_ENGBIGEKMLF_OFFSET))(KFIGPLDIOBJ, HFPHABKLFBP, MCEKCJDHMFD);
	}

	static ::System::Void GNMKDGGKBAP(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::UnityEngine::AnimationCurve* BOMAJKJJHLJ)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_GNMKDGGKBAP_OFFSET))(KGODOGFKCCK, BOMAJKJJHLJ);
	}

	static ::NapGradient* IBBMHIKDLOG_1(::NapGradient* KFIGPLDIOBJ, ::System::Single KAAHMHNFCFK, ::System::Single FAPKHGLACDF, ::System::Single BMKAGEABFPI)
	{
		return ((::NapGradient*(*)(::NapGradient*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_IBBMHIKDLOG_1_OFFSET))(KFIGPLDIOBJ, KAAHMHNFCFK, FAPKHGLACDF, BMKAGEABFPI);
	}

	static ::System::Void INDFHJHADEL(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single NHMAGAIEOOO)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_INDFHJHADEL_OFFSET))(KGODOGFKCCK, NHMAGAIEOOO);
	}

	static ::System::Void LHEFANNDJMD(::UnityEngine::AnimationCurve* NHEPDHHLGFD, ::Il2CppArray<::UnityEngine::AnimationCurve*>* LNNEFFIBFED)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::Il2CppArray<::UnityEngine::AnimationCurve*>*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_LHEFANNDJMD_OFFSET))(NHEPDHHLGFD, LNNEFFIBFED);
	}

	static ::System::Void ENGBIGEKMLF_1(::NapGradient* KFIGPLDIOBJ, ::UnityEngine::Color HFPHABKLFBP, ::JBHEMDEMOBO MCEKCJDHMFD)
	{
		return ((::System::Void(*)(::NapGradient*, ::UnityEngine::Color, ::JBHEMDEMOBO))((::PBYTE)hIl2Cpp + FBGJOCNKHML_ENGBIGEKMLF_1_OFFSET))(KFIGPLDIOBJ, HFPHABKLFBP, MCEKCJDHMFD);
	}

	static ::System::Boolean GFKMDLDJEAH_1(::UnityEngine::Gradient* KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_GFKMDLDJEAH_1_OFFSET))(KGODOGFKCCK);
	}

	static ::NapGradient* MNJJNEKPIII(::NapGradient* CJDDHDKGOFH, ::System::Single NGOCPEOMMPJ)
	{
		return ((::NapGradient*(*)(::NapGradient*, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_MNJJNEKPIII_OFFSET))(CJDDHDKGOFH, NGOCPEOMMPJ);
	}

	static ::UnityEngine::AnimationCurve* NFPDPPHBAEH_1(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single EDGFKIDGBAH, ::JBHEMDEMOBO MCEKCJDHMFD)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::JBHEMDEMOBO))((::PBYTE)hIl2Cpp + FBGJOCNKHML_NFPDPPHBAEH_1_OFFSET))(KGODOGFKCCK, EDGFKIDGBAH, MCEKCJDHMFD);
	}

	static ::System::Void ENGBIGEKMLF_2(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single HFPHABKLFBP, ::JBHEMDEMOBO MCEKCJDHMFD)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::JBHEMDEMOBO))((::PBYTE)hIl2Cpp + FBGJOCNKHML_ENGBIGEKMLF_2_OFFSET))(KGODOGFKCCK, HFPHABKLFBP, MCEKCJDHMFD);
	}

	static ::System::Void DIACKMFJEIG(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_DIACKMFJEIG_OFFSET))(KGODOGFKCCK);
	}

	static ::System::Void OKELONEOEMJ(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_OKELONEOEMJ_OFFSET))(KGODOGFKCCK, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Void MNJJNEKPIII_1(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single NGOCPEOMMPJ)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_MNJJNEKPIII_1_OFFSET))(KGODOGFKCCK, NGOCPEOMMPJ);
	}

	static ::UnityEngine::AnimationCurve* AGEGIKLNIBF(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single NHMAGAIEOOO)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_AGEGIKLNIBF_OFFSET))(KGODOGFKCCK, NHMAGAIEOOO);
	}

	static ::System::Void EHKCKHCBIAF(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_EHKCKHCBIAF_OFFSET))(KGODOGFKCCK);
	}

	static ::NapGradient* INDFHJHADEL_1(::NapGradient* KFIGPLDIOBJ, ::System::Single NHMAGAIEOOO)
	{
		return ((::NapGradient*(*)(::NapGradient*, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_INDFHJHADEL_1_OFFSET))(KFIGPLDIOBJ, NHMAGAIEOOO);
	}

	static ::System::Void NFPDPPHBAEH_2(::NapGradient* KFIGPLDIOBJ, ::UnityEngine::Color EDGFKIDGBAH, ::JBHEMDEMOBO MCEKCJDHMFD)
	{
		return ((::System::Void(*)(::NapGradient*, ::UnityEngine::Color, ::JBHEMDEMOBO))((::PBYTE)hIl2Cpp + FBGJOCNKHML_NFPDPPHBAEH_2_OFFSET))(KFIGPLDIOBJ, EDGFKIDGBAH, MCEKCJDHMFD);
	}

	static ::UnityEngine::Gradient* LKIKKNPKOKA_2(::UnityEngine::Gradient* KFIGPLDIOBJ)
	{
		return ((::UnityEngine::Gradient*(*)(::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_LKIKKNPKOKA_2_OFFSET))(KFIGPLDIOBJ);
	}

	static ::System::Void BPOEDDKOFBM_2(::NapGradient* KFIGPLDIOBJ, ::ELINGIFIAMM IFMPEADJCFL, ::JBHEMDEMOBO MCEKCJDHMFD, ::UnityEngine::Color AKAGJNHJPAN)
	{
		return ((::System::Void(*)(::NapGradient*, ::ELINGIFIAMM, ::JBHEMDEMOBO, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + FBGJOCNKHML_BPOEDDKOFBM_2_OFFSET))(KFIGPLDIOBJ, IFMPEADJCFL, MCEKCJDHMFD, AKAGJNHJPAN);
	}

	static ::System::Boolean GFKMDLDJEAH_2(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_GFKMDLDJEAH_2_OFFSET))(KGODOGFKCCK);
	}

	static ::System::Void BAPEFMACIOO(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single PLBGBDFMCMN, ::System::Single LMBGBCAMLDH, ::System::Collections::Generic::List_1<::UnityEngine::Keyframe>* LGEAJILGGJM)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Keyframe>*))((::PBYTE)hIl2Cpp + FBGJOCNKHML_BAPEFMACIOO_OFFSET))(KGODOGFKCCK, PLBGBDFMCMN, LMBGBCAMLDH, LGEAJILGGJM);
	}

	static ::UnityEngine::Gradient* IBBMHIKDLOG_2(::UnityEngine::Gradient* KFIGPLDIOBJ, ::System::Single KAAHMHNFCFK, ::System::Single FAPKHGLACDF, ::System::Single BMKAGEABFPI)
	{
		return ((::UnityEngine::Gradient*(*)(::UnityEngine::Gradient*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_IBBMHIKDLOG_2_OFFSET))(KFIGPLDIOBJ, KAAHMHNFCFK, FAPKHGLACDF, BMKAGEABFPI);
	}

	static ::System::Void BLIFMGKLBGJ(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single GFGBGOOPAHF, ::System::Single HNAFPAFOPHB, ::System::Single& EFFKPFKHLOO, ::System::Single& NNOHHBJEBKK)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + FBGJOCNKHML_BLIFMGKLBGJ_OFFSET))(KGODOGFKCCK, GFGBGOOPAHF, HNAFPAFOPHB, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::UnityEngine::AnimationCurve* LDPLECOHIBO(::UnityEngine::AnimationCurve* FMOJCLMFEGG, ::System::Single NOGLOHKGGDA, ::System::Single PLKLDCKINMA, ::System::Int32& ICMAGAKHADF, ::System::Int32& LGBPPOMAEIH)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + FBGJOCNKHML_LDPLECOHIBO_OFFSET))(FMOJCLMFEGG, NOGLOHKGGDA, PLKLDCKINMA, ICMAGAKHADF, LGBPPOMAEIH);
	}

	static ::UnityEngine::AnimationCurve* BCCMKAJHAIL_1(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single KAAHMHNFCFK, ::System::Single FAPKHGLACDF, ::System::Single BMKAGEABFPI)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBGJOCNKHML_BCCMKAJHAIL_1_OFFSET))(KGODOGFKCCK, KAAHMHNFCFK, FAPKHGLACDF, BMKAGEABFPI);
	}
};
