#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IDOJODJJBEC;
class NIFJNBKJJEF;
namespace MoleMole::Config { class ConfigHollowCameraEasing; }
namespace System { class Object; }

#define EICJCCFDDGP_CCJAIPLBCFH_OFFSET UNITYSDK_OFFSET(0x17CEDEC0)
#define EICJCCFDDGP_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x17CEDD20)
#define EICJCCFDDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x17CEDFD0)

inline static constexpr unsigned int EICJCCFDDGP_TypeDefinitionIndex = 47812;

class EICJCCFDDGP : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICJCCFDDGP__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + EICJCCFDDGP_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	static ::IDOJODJJBEC* CCJAIPLBCFH(::MoleMole::UICameraAtom& FIJCKOJJHBC, ::UnityEngine::Vector3& IHAMBLMBEFJ, ::MoleMole::Config::ConfigHollowCameraEasing*& KKANDFOPABD)
	{
		return ((::IDOJODJJBEC*(*)(::MoleMole::UICameraAtom&, ::UnityEngine::Vector3&, ::MoleMole::Config::ConfigHollowCameraEasing*&))((::PBYTE)hIl2Cpp + EICJCCFDDGP_CCJAIPLBCFH_OFFSET))(FIJCKOJJHBC, IHAMBLMBEFJ, KKANDFOPABD);
	}
};
