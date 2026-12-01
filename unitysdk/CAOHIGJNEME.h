#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IDOJODJJBEC;
class NIFJNBKJJEF;
namespace MoleMole::Config { class ConfigHollowCameraInit; }
namespace System { class Object; }

#define CAOHIGJNEME_CCJAIPLBCFH_OFFSET UNITYSDK_OFFSET(0x177C9C90)
#define CAOHIGJNEME_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x177C9AF0)
#define CAOHIGJNEME__CTOR_OFFSET UNITYSDK_OFFSET(0x177C9D90)

inline static constexpr unsigned int CAOHIGJNEME_TypeDefinitionIndex = 89677;

class CAOHIGJNEME : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOHIGJNEME__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + CAOHIGJNEME_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	static ::IDOJODJJBEC* CCJAIPLBCFH(::MoleMole::UICameraAtom& FIJCKOJJHBC, ::UnityEngine::Vector3& DPMGKOELAAK, ::MoleMole::Config::ConfigHollowCameraInit*& ECKKMAGLIBB)
	{
		return ((::IDOJODJJBEC*(*)(::MoleMole::UICameraAtom&, ::UnityEngine::Vector3&, ::MoleMole::Config::ConfigHollowCameraInit*&))((::PBYTE)hIl2Cpp + CAOHIGJNEME_CCJAIPLBCFH_OFFSET))(FIJCKOJJHBC, DPMGKOELAAK, ECKKMAGLIBB);
	}
};
