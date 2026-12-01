#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIFJENEBPK;
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }

#define LPLFNBEPNCJ_BHPBEFPHNJH_OFFSET UNITYSDK_OFFSET(0x1656C550)
#define LPLFNBEPNCJ_GGADKAOODOC_OFFSET UNITYSDK_OFFSET(0x1656B150)
#define LPLFNBEPNCJ_IAAAMCPANAL_OFFSET UNITYSDK_OFFSET(0x1656B830)
#define LPLFNBEPNCJ_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x1656BBD0)
#define LPLFNBEPNCJ_KOCIFEKLNPA_1_OFFSET UNITYSDK_OFFSET(0x1656BCA0)
#define LPLFNBEPNCJ_KOCIFEKLNPA_OFFSET UNITYSDK_OFFSET(0x1656B190)
#define LPLFNBEPNCJ_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x1656BC40)
#define LPLFNBEPNCJ_OGLPIDPOFMH_OFFSET UNITYSDK_OFFSET(0x1656C760)
#define LPLFNBEPNCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1656A8E0)

inline static constexpr unsigned int LPLFNBEPNCJ_TypeDefinitionIndex = 93779;

class LPLFNBEPNCJ : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* AEJPEMPGHCL; // 0x10
	::UnityEngine::Transform* FOONKHCDONI; // 0x18
	::UnityEngine::Animation* CCNOBFCCIAP; // 0x20
	::UnityEngine::UI::Text* MOODKNECKCL; // 0x28
	::UnityEngine::Transform* DNPBBIIPHAC; // 0x30
	::UnityEngine::Transform* BDBJCMFEDID; // 0x38
	::NAIFJENEBPK* IKMIPDLOHOB; // 0x40
	::UnityEngine::Transform* ICOGAJPONPM; // 0x48
	::UnityEngine::UI::Text* OHANPEOIKFM; // 0x50
	::UnityEngine::UI::Text* LIPDDOBPIKG; // 0x58
	::System::Single JAIJLJPIKDH; // 0x60

	::System::Void _ctor(::UnityEngine::Transform* DOJNDHCJDKF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ__CTOR_OFFSET))(this, DOJNDHCJDKF);
	}

	::UnityEngine::Transform* GGADKAOODOC()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ_GGADKAOODOC_OFFSET))(this);
	}

	::System::Void KOCIFEKLNPA(::System::String* ILGCCLCKLBP, ::System::String* DDHMGNIHFGL, ::System::String* OHIDCKHILCG, ::System::Boolean NAOIAGPPOGF, ::System::Boolean EFJNKMAPBLE, ::System::Boolean MJMEHNIINHD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ_KOCIFEKLNPA_OFFSET))(this, ILGCCLCKLBP, DDHMGNIHFGL, OHIDCKHILCG, NAOIAGPPOGF, EFJNKMAPBLE, MJMEHNIINHD);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void IFKLAMPDINK(::System::Boolean BNKBCHDFONH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ_IFKLAMPDINK_OFFSET))(this, BNKBCHDFONH);
	}

	::System::Void KOCIFEKLNPA_1(::System::Int32 DGAMMLIOJAD, ::System::Int32 HPMPJDFOHEE, ::System::Int32 JCJMCGPNDNM, ::System::Int32 JLNHCENLPNP, ::System::Boolean CCNCPFPFAPA, ::System::Boolean HBEOMCEMEGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ_KOCIFEKLNPA_1_OFFSET))(this, DGAMMLIOJAD, HPMPJDFOHEE, JCJMCGPNDNM, JLNHCENLPNP, CCNCPFPFAPA, HBEOMCEMEGH);
	}

	::System::Void BHPBEFPHNJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ_BHPBEFPHNJH_OFFSET))(this);
	}

	::System::Void IAAAMCPANAL(::System::Boolean AEGJACPEOBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ_IAAAMCPANAL_OFFSET))(this, AEGJACPEOBI);
	}

	::System::Void OGLPIDPOFMH(::System::Boolean JPDCBEEINKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPLFNBEPNCJ_OGLPIDPOFMH_OFFSET))(this, JPDCBEEINKJ);
	}
};
