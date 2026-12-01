#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Extension/LinkClickInfo.h"
#include "unitysdk/System/ValueTuple_2.h"

class KOPCOKFAMPC;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HJHGENFPKGN_ABLCNMHMCPH_OFFSET UNITYSDK_OFFSET(0x11654420)
#define HJHGENFPKGN_ALGEDHJHGFI_OFFSET UNITYSDK_OFFSET(0x11654210)
#define HJHGENFPKGN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11653950)
#define HJHGENFPKGN_EBJGMJGHEFM_OFFSET UNITYSDK_OFFSET(0x11653C30)
#define HJHGENFPKGN_ECDMLIPGBFM_OFFSET UNITYSDK_OFFSET(0x116540E0)
#define HJHGENFPKGN_FPAAGDFGPKP_OFFSET UNITYSDK_OFFSET(0x11654140)
#define HJHGENFPKGN_HOHJKNPKACF_OFFSET UNITYSDK_OFFSET(0x116541C0)
#define HJHGENFPKGN_IFIILPBHPHF_OFFSET UNITYSDK_OFFSET(0x11654D10)
#define HJHGENFPKGN_KBMCNLHAKGP_OFFSET UNITYSDK_OFFSET(0x11654950)
#define HJHGENFPKGN_LGCBGOCAMBK_OFFSET UNITYSDK_OFFSET(0x11653A20)
#define HJHGENFPKGN_OEPOMJNCLFJ_OFFSET UNITYSDK_OFFSET(0x11654630)
#define HJHGENFPKGN_ONCREATE_OFFSET UNITYSDK_OFFSET(0x116538A0)
#define HJHGENFPKGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x11653A10)
#define HJHGENFPKGN__CTOR_OFFSET UNITYSDK_OFFSET(0x116537D0)

inline static constexpr unsigned int HJHGENFPKGN_TypeDefinitionIndex = 88072;

class HJHGENFPKGN
{
public:
	static ::System::Boolean* StaticGet_BMAIDLPDBIL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HJHGENFPKGN_TypeDefinitionIndex)->GetStaticField(0x13AC0);
	}
	::KOPCOKFAMPC* BEFHEEIECNL; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* FDBGPNAGPCP; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* JOPGFKGNAKC; // 0x20
	::System::Action_2<::UnityEngine::UI::Extension::LinkClickInfo, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*>* DCAJAHIHPDC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGENFPKGN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HJHGENFPKGN__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGENFPKGN_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGENFPKGN_DISPOSE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* LGCBGOCAMBK(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_LGCBGOCAMBK_OFFSET))(this, KGCEBLMAJAJ);
	}

	::System::Void ECDMLIPGBFM(::KOPCOKFAMPC* BBBNOIIBLGG)
	{
		return ((::System::Void(*)(::PVOID, ::KOPCOKFAMPC*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_ECDMLIPGBFM_OFFSET))(this, BBBNOIIBLGG);
	}

	::System::Void FPAAGDFGPKP(::System::Action_2<::UnityEngine::UI::Extension::LinkClickInfo, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UI::Extension::LinkClickInfo, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_FPAAGDFGPKP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HOHJKNPKACF(::KOPCOKFAMPC* BBBNOIIBLGG)
	{
		return ((::System::Void(*)(::PVOID, ::KOPCOKFAMPC*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_HOHJKNPKACF_OFFSET))(this, BBBNOIIBLGG);
	}

	static ::UnityEngine::Transform* EBJGMJGHEFM(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_EBJGMJGHEFM_OFFSET))(KGCEBLMAJAJ);
	}

	::System::Collections::Generic::List_1<::System::String*>* ALGEDHJHGFI(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_ALGEDHJHGFI_OFFSET))(this, KGCEBLMAJAJ);
	}

	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::String*>>* ABLCNMHMCPH(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ)
	{
		return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::String*>>*(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_ABLCNMHMCPH_OFFSET))(this, KGCEBLMAJAJ);
	}

	::System::Void OEPOMJNCLFJ(::UnityEngine::UI::Extension::LinkClickInfo LBCGAHAMADJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::LinkClickInfo))((::PBYTE)hIl2Cpp + HJHGENFPKGN_OEPOMJNCLFJ_OFFSET))(this, LBCGAHAMADJ);
	}

	::System::Void IFIILPBHPHF(::System::Action_2<::UnityEngine::UI::Extension::LinkClickInfo, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UI::Extension::LinkClickInfo, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_IFIILPBHPHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KBMCNLHAKGP(::UnityEngine::UI::Extension::UILocalizationText* HNKMCPLMCBF)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HJHGENFPKGN_KBMCNLHAKGP_OFFSET))(this, HNKMCPLMCBF);
	}
};
