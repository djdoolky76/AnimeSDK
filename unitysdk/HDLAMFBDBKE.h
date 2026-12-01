#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IDOJODJJBEC;
class NIFJNBKJJEF;
namespace MoleMole::Config { class AnimCurveParam; }
namespace MoleMole::Config { class ConfigHollowCameraStretchV2; }
namespace System { class Object; }

#define HDLAMFBDBKE_BAAAPNJHLFO_OFFSET UNITYSDK_OFFSET(0x1461E460)
#define HDLAMFBDBKE_IAMBMKJMMKB_OFFSET UNITYSDK_OFFSET(0x1461DC60)
#define HDLAMFBDBKE_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x1461D9F0)
#define HDLAMFBDBKE_NFAOACJMHAP_OFFSET UNITYSDK_OFFSET(0x1461E310)
#define HDLAMFBDBKE_ONFOEOAECPB_OFFSET UNITYSDK_OFFSET(0x1461E550)
#define HDLAMFBDBKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1461E300)

inline static constexpr unsigned int HDLAMFBDBKE_TypeDefinitionIndex = 79844;

class HDLAMFBDBKE : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLAMFBDBKE__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HDLAMFBDBKE_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	static ::IDOJODJJBEC* IAMBMKJMMKB(::MoleMole::UICameraAtom& NDNPLFLAPKB, ::MoleMole::Config::ConfigHollowCameraStretchV2*& MKNHOOEHMHI, ::UnityEngine::Vector3& IDPJHFDNKFP)
	{
		return ((::IDOJODJJBEC*(*)(::MoleMole::UICameraAtom&, ::MoleMole::Config::ConfigHollowCameraStretchV2*&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HDLAMFBDBKE_IAMBMKJMMKB_OFFSET))(NDNPLFLAPKB, MKNHOOEHMHI, IDPJHFDNKFP);
	}

	::NIFJNBKJJEF* BAAAPNJHLFO(::MoleMole::Config::ConfigHollowCameraStretchV2* MKNHOOEHMHI, ::MoleMole::UICameraAtom NDNPLFLAPKB, ::MoleMole::UICameraAtom JAHHBBLOIML)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraStretchV2*, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + HDLAMFBDBKE_BAAAPNJHLFO_OFFSET))(this, MKNHOOEHMHI, NDNPLFLAPKB, JAHHBBLOIML);
	}

	static ::System::Object* NFAOACJMHAP(::MoleMole::Config::AnimCurveParam* HACICKLALPC, ::System::Single AJGEIPNHMJD)
	{
		return ((::System::Object*(*)(::MoleMole::Config::AnimCurveParam*, ::System::Single))((::PBYTE)hIl2Cpp + HDLAMFBDBKE_NFAOACJMHAP_OFFSET))(HACICKLALPC, AJGEIPNHMJD);
	}

	static ::IDOJODJJBEC* ONFOEOAECPB(::MoleMole::Config::ConfigHollowCameraStretchV2*& MKNHOOEHMHI, ::MoleMole::UICameraAtom& NDNPLFLAPKB, ::MoleMole::UICameraAtom& JAHHBBLOIML)
	{
		return ((::IDOJODJJBEC*(*)(::MoleMole::Config::ConfigHollowCameraStretchV2*&, ::MoleMole::UICameraAtom&, ::MoleMole::UICameraAtom&))((::PBYTE)hIl2Cpp + HDLAMFBDBKE_ONFOEOAECPB_OFFSET))(MKNHOOEHMHI, NDNPLFLAPKB, JAHHBBLOIML);
	}
};
