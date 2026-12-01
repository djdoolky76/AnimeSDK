#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AMLegIK;
class FMPIPHAFOAF;
class GGACKDDGEOG;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Photo { class ScopedFirstPersonCameraControlConfig; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MGNNDFOKKKO_AGAOBEMLLKH_OFFSET UNITYSDK_OFFSET(0x15E9C5D0)
#define MGNNDFOKKKO_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x15E9C3C0)
#define MGNNDFOKKKO_BACDAELPHKP_OFFSET UNITYSDK_OFFSET(0x15E9CB20)
#define MGNNDFOKKKO_BMMKHOLFJKO_OFFSET UNITYSDK_OFFSET(0x15E9C3A0)
#define MGNNDFOKKKO_DEFCMKDNFHE_OFFSET UNITYSDK_OFFSET(0x15E9CB00)
#define MGNNDFOKKKO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15E9C1F0)
#define MGNNDFOKKKO_DOKKEGOBNPJ_OFFSET UNITYSDK_OFFSET(0x15E9C850)
#define MGNNDFOKKKO_GKOCJEPGPHN_OFFSET UNITYSDK_OFFSET(0x15E9CA80)
#define MGNNDFOKKKO_GNJIAINAPLG_OFFSET UNITYSDK_OFFSET(0x15E9C4C0)
#define MGNNDFOKKKO_IGPIGPJLHCG_OFFSET UNITYSDK_OFFSET(0x15E9C830)
#define MGNNDFOKKKO_KNEFCDKMKOG_OFFSET UNITYSDK_OFFSET(0x15E9C810)
#define MGNNDFOKKKO_MAONCFJGLIL_OFFSET UNITYSDK_OFFSET(0x15E9C630)
#define MGNNDFOKKKO_NFKOLLIHFAG_OFFSET UNITYSDK_OFFSET(0x15E9C440)
#define MGNNDFOKKKO_OMAIJGMJNLM_OFFSET UNITYSDK_OFFSET(0x15E9C380)
#define MGNNDFOKKKO_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x15E9C900)
#define MGNNDFOKKKO__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E9C2F0)
#define MGNNDFOKKKO__CTOR_OFFSET UNITYSDK_OFFSET(0x15E9C060)

inline static constexpr unsigned int MGNNDFOKKKO_TypeDefinitionIndex = 55658;

class MGNNDFOKKKO : public ::System::Object
{
public:
	static ::System::Action_2<::AMLegIK*, ::System::Boolean>** StaticGet_OMEKKOILGID()
	{
		return (::System::Action_2<::AMLegIK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MGNNDFOKKKO_TypeDefinitionIndex)->GetStaticField(0x41920);
	}
	// static const ::System::String* ADDPGBPJJAM; // 0x0
	::GGACKDDGEOG* KPAHOHOHOAA; // 0x10
	::FMPIPHAFOAF* PEPDLGCLLIL; // 0x18
	::System::Action* DFDIFIHOIMO; // 0x20

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Photo::ScopedFirstPersonCameraControlConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Photo::ScopedFirstPersonCameraControlConfig*))((::PBYTE)hIl2Cpp + MGNNDFOKKKO__CTOR_OFFSET))(this, GKLLGGAELNG, HBJOMBHDEDL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGNNDFOKKKO__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_DISPOSE_OFFSET))(this);
	}

	::System::Boolean OMAIJGMJNLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_OMAIJGMJNLM_OFFSET))(this);
	}

	::System::Void BMMKHOLFJKO(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH, ::System::Single ILAJHMJNGBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_BMMKHOLFJKO_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH, ILAJHMJNGBD);
	}

	::System::Void AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Single NFKOLLIHFAG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_NFKOLLIHFAG_OFFSET))(this);
	}

	::System::Single GNJIAINAPLG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_GNJIAINAPLG_OFFSET))(this);
	}

	::System::Single AGAOBEMLLKH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_AGAOBEMLLKH_OFFSET))(this);
	}

	::System::Void MAONCFJGLIL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_MAONCFJGLIL_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KNEFCDKMKOG(::System::Single BKFLPMPOCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_KNEFCDKMKOG_OFFSET))(this, BKFLPMPOCII);
	}

	::System::Boolean IGPIGPJLHCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_IGPIGPJLHCG_OFFSET))(this);
	}

	::UnityEngine::Quaternion DOKKEGOBNPJ()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_DOKKEGOBNPJ_OFFSET))(this);
	}

	::System::Void PIPHKLDPEFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_PIPHKLDPEFI_OFFSET))(this);
	}

	::System::Void GKOCJEPGPHN(::System::Single JBIMCGGFFHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_GKOCJEPGPHN_OFFSET))(this, JBIMCGGFFHH);
	}

	::System::Void DEFCMKDNFHE(::UnityEngine::Vector2 ADBDLABNFKL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_DEFCMKDNFHE_OFFSET))(this, ADBDLABNFKL);
	}

	::System::Single BACDAELPHKP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_BACDAELPHKP_OFFSET))(this);
	}
};
