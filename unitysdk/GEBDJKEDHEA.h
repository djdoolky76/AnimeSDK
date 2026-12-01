#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EGIGINPJPDE;
namespace DG::Tweening { class Tweener; }
namespace System { class Action; }

#define GEBDJKEDHEA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1FCF57C0)
#define GEBDJKEDHEA_CBHOBPOFFIC_OFFSET UNITYSDK_OFFSET(0x1FCF5560)
#define GEBDJKEDHEA_CIMMKKCIMAM_OFFSET UNITYSDK_OFFSET(0x1FCF5440)
#define GEBDJKEDHEA_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1FCF53F0)
#define GEBDJKEDHEA_FHHKGEGLPLC_OFFSET UNITYSDK_OFFSET(0x1FCF57B0)
#define GEBDJKEDHEA_GILCDBADDPD_OFFSET UNITYSDK_OFFSET(0x1FCF3A40)
#define GEBDJKEDHEA_IPENFHJAEKO_OFFSET UNITYSDK_OFFSET(0x1FCF5B20)
#define GEBDJKEDHEA_JFAMCDPELOB_OFFSET UNITYSDK_OFFSET(0x1FCF5760)
#define GEBDJKEDHEA_NODAOFCCIOM_OFFSET UNITYSDK_OFFSET(0x1FCF5DE0)
#define GEBDJKEDHEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1FCF53A0)
#define GEBDJKEDHEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF5430)

inline static constexpr unsigned int GEBDJKEDHEA_TypeDefinitionIndex = 100514;

class GEBDJKEDHEA : public ::BLDMLBBFJHO
{
public:
	::DG::Tweening::Tweener* IGJOFJDPGNC; // 0x18
	::System::Boolean PBILLHMFIFC; // 0x20
	::System::Boolean ANLHGDIHLPM; // 0x21
	::System::Byte _padding0[0x2];
	::System::Single GAJMLOANIIP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBDJKEDHEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void CIMMKKCIMAM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_CIMMKKCIMAM_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean GILCDBADDPD(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single FEFLDILBLMD)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_GILCDBADDPD_OFFSET))(LHCBBLIBCLL, FEFLDILBLMD);
	}

	::UnityEngine::Vector3 CBHOBPOFFIC(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_CBHOBPOFFIC_OFFSET))(this, DPMGKOELAAK);
	}

	::System::Void JFAMCDPELOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_JFAMCDPELOB_OFFSET))(this);
	}

	::System::Boolean FHHKGEGLPLC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_FHHKGEGLPLC_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NODAOFCCIOM(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single HNADDAHLIFJ, ::System::Boolean HNKMDIBPIII, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_NODAOFCCIOM_OFFSET))(this, DPMGKOELAAK, HNADDAHLIFJ, HNKMDIBPIII, CJOMFDLAFLI);
	}

	::System::Void IPENFHJAEKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_IPENFHJAEKO_OFFSET))(this);
	}
};
