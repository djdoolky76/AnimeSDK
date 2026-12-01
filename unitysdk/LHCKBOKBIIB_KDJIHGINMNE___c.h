#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class IScenePerformConfig; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LHCKBOKBIIB_KDJIHGINMNE___C_OCADGHKHLBF_OFFSET UNITYSDK_OFFSET(0x16902370)
#define LHCKBOKBIIB_KDJIHGINMNE___C_PNNOANJFLGJ_OFFSET UNITYSDK_OFFSET(0x169022A0)
#define LHCKBOKBIIB_KDJIHGINMNE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16902250)
#define LHCKBOKBIIB_KDJIHGINMNE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16902290)

inline static constexpr unsigned int LHCKBOKBIIB_KDJIHGINMNE___c_TypeDefinitionIndex = 77431;

class LHCKBOKBIIB_KDJIHGINMNE___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::Config::IScenePerformConfig*, ::System::Boolean>** StaticGet___9__67_1()
	{
		return (::System::Func_2<::MoleMole::Config::IScenePerformConfig*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LHCKBOKBIIB_KDJIHGINMNE___c_TypeDefinitionIndex)->GetStaticField(0x4B5C0);
	}
	static ::System::Func_2<::MoleMole::Config::IScenePerformConfig*, ::System::Boolean>** StaticGet___9__67_0()
	{
		return (::System::Func_2<::MoleMole::Config::IScenePerformConfig*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LHCKBOKBIIB_KDJIHGINMNE___c_TypeDefinitionIndex)->GetStaticField(0x4B5C8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LHCKBOKBIIB_KDJIHGINMNE___c_TypeDefinitionIndex)->GetStaticField(0x4B5D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PNNOANJFLGJ(::MoleMole::Config::IScenePerformConfig* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::IScenePerformConfig*))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE___C_PNNOANJFLGJ_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean OCADGHKHLBF(::MoleMole::Config::IScenePerformConfig* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::IScenePerformConfig*))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE___C_OCADGHKHLBF_OFFSET))(this, HBJOMBHDEDL);
	}
};
