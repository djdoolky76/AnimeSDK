#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IDOJODJJBEC;
class NIFJNBKJJEF;
namespace MoleMole::Config { class ConfigHollowCameraBounce; }
namespace System { class Object; }

#define GLAIJDCJCGO_CCJAIPLBCFH_OFFSET UNITYSDK_OFFSET(0x151FBC60)
#define GLAIJDCJCGO_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x151FBAC0)
#define GLAIJDCJCGO__CTOR_OFFSET UNITYSDK_OFFSET(0x151FBD80)

inline static constexpr unsigned int GLAIJDCJCGO_TypeDefinitionIndex = 53946;

class GLAIJDCJCGO : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAIJDCJCGO__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + GLAIJDCJCGO_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	static ::IDOJODJJBEC* CCJAIPLBCFH(::MoleMole::UICameraAtom& FIJCKOJJHBC, ::UnityEngine::Vector3& DPMGKOELAAK, ::MoleMole::Config::ConfigHollowCameraBounce*& JIHAFGPKOGH)
	{
		return ((::IDOJODJJBEC*(*)(::MoleMole::UICameraAtom&, ::UnityEngine::Vector3&, ::MoleMole::Config::ConfigHollowCameraBounce*&))((::PBYTE)hIl2Cpp + GLAIJDCJCGO_CCJAIPLBCFH_OFFSET))(FIJCKOJJHBC, DPMGKOELAAK, JIHAFGPKOGH);
	}
};
