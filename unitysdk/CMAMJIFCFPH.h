#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/HKDPKNECKCJ_ABLFNIBJAGN.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EPMAEMHNBDJ;
class GAHBEPNEHJH;
class HKDPKNECKCJ;
class MHKPOMEIBAE;
namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define CMAMJIFCFPH_ANCEKCMILMH_OFFSET UNITYSDK_OFFSET(0x167C1A80)
#define CMAMJIFCFPH_BMMLIICAFIJ_OFFSET UNITYSDK_OFFSET(0x167C2700)
#define CMAMJIFCFPH_CIBKCJDNDDB_1_OFFSET UNITYSDK_OFFSET(0x167C1010)
#define CMAMJIFCFPH_CIBKCJDNDDB_OFFSET UNITYSDK_OFFSET(0x167C0DE0)
#define CMAMJIFCFPH_DPDMFGPKELF_OFFSET UNITYSDK_OFFSET(0x167C2040)
#define CMAMJIFCFPH_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x167C18A0)
#define CMAMJIFCFPH_GOGLDACKGCO_OFFSET UNITYSDK_OFFSET(0x167C1890)
#define CMAMJIFCFPH_INJMOFCJAGE_OFFSET UNITYSDK_OFFSET(0x167C2710)
#define CMAMJIFCFPH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x167C19F0)
#define CMAMJIFCFPH_LHLBKJBLLEB_OFFSET UNITYSDK_OFFSET(0x167C16C0)
#define CMAMJIFCFPH_NEHODFBFDGH_OFFSET UNITYSDK_OFFSET(0x167C2A10)
#define CMAMJIFCFPH_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x167C1B00)
#define CMAMJIFCFPH__CTOR_OFFSET UNITYSDK_OFFSET(0x167C0D20)

inline static constexpr unsigned int CMAMJIFCFPH_TypeDefinitionIndex = 82294;

class CMAMJIFCFPH : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowChessboard* JHGIBLBPCCG; // 0x10
	::MHKPOMEIBAE* NDEKAJAKDNL; // 0x18
	::System::Action* DCGDFJGOAEJ; // 0x20
	::System::Action_1<::MoleMole::UICameraAtom>* DCMBADDKHFP; // 0x28
	::HKDPKNECKCJ* EMMOFLJGPNA; // 0x30
	::EPMAEMHNBDJ* JOKBPBNJHLB; // 0x38
	::System::Action* BHJJDBDLFEK; // 0x40
	::GAHBEPNEHJH* IGNCEJPDKFA; // 0x48
	::System::Boolean OOAAHNFMFKF; // 0x50
	::System::Boolean CGAMHEKHADD; // 0x51
	::System::Byte _padding0[0x2];
	::Foundation::Coroutine::CoroutineHandle CPEMHNGMKPJ; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAMJIFCFPH__CTOR_OFFSET))(this);
	}

	::System::Single CIBKCJDNDDB(::System::String* FOKMJFFKKNH, ::System::Action* BAEBIIDJHJJ, ::System::Action* NDPDLLHHOFE, ::System::Single CPEPAIMGIKF)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Action*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_CIBKCJDNDDB_OFFSET))(this, FOKMJFFKKNH, BAEBIIDJHJJ, NDPDLLHHOFE, CPEPAIMGIKF);
	}

	::System::Boolean LHLBKJBLLEB(::System::Single KFMBAPKDPDL, ::MoleMole::UICameraAtom& DIKHCNAODOG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::UICameraAtom&))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_LHLBKJBLLEB_OFFSET))(this, KFMBAPKDPDL, DIKHCNAODOG);
	}

	::System::Action* GOGLDACKGCO()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_GOGLDACKGCO_OFFSET))(this);
	}

	::System::Single CIBKCJDNDDB_1(::System::String* FOKMJFFKKNH, ::System::Action* BAEBIIDJHJJ, ::System::Action* NDPDLLHHOFE)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_CIBKCJDNDDB_1_OFFSET))(this, FOKMJFFKKNH, BAEBIIDJHJJ, NDPDLLHHOFE);
	}

	::System::Void KBMCCJFGBFI(::EPMAEMHNBDJ* OPBIAFDEKEE)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_KBMCCJFGBFI_OFFSET))(this, OPBIAFDEKEE);
	}

	::System::Single ANCEKCMILMH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_ANCEKCMILMH_OFFSET))(this);
	}

	::System::Boolean PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DPDMFGPKELF(::MoleMole::ConfigAnimationCurveGroup* MDBANODFPJK, ::UnityEngine::Vector3 JCIPHFODLEC, ::UnityEngine::Vector3 PALHKPEHABB, ::System::Action_1<::MoleMole::UICameraAtom>* LDCFBJMJBOC, ::System::Single OEHEJJMOCKB, ::System::Action* BAEBIIDJHJJ, ::System::Action* BIADMGGCNLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigAnimationCurveGroup*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action_1<::MoleMole::UICameraAtom>*, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_DPDMFGPKELF_OFFSET))(this, MDBANODFPJK, JCIPHFODLEC, PALHKPEHABB, LDCFBJMJBOC, OEHEJJMOCKB, BAEBIIDJHJJ, BIADMGGCNLA);
	}

	::System::Void BMMLIICAFIJ(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_BMMLIICAFIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean INJMOFCJAGE(::HKDPKNECKCJ_ABLFNIBJAGN OMOBEICABCN, ::System::Single MBCNKHCACNH, ::System::Single JLIANFHOEGD, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::PVOID, ::HKDPKNECKCJ_ABLFNIBJAGN, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_INJMOFCJAGE_OFFSET))(this, OMOBEICABCN, MBCNKHCACNH, JLIANFHOEGD, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Boolean NEHODFBFDGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAMJIFCFPH_NEHODFBFDGH_OFFSET))(this);
	}
};
