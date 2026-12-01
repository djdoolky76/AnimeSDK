#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DynamicBoneConfigMap;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define FCBDKOFMHOB___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x154E3820)
#define FCBDKOFMHOB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x154E3810)
#define FCBDKOFMHOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x154E37C0)
#define FCBDKOFMHOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x154E3800)

inline static constexpr unsigned int FCBDKOFMHOB___c_TypeDefinitionIndex = 67988;

class FCBDKOFMHOB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCBDKOFMHOB___c_TypeDefinitionIndex)->GetStaticField(0x463C0);
	}
	static ::System::Func_1<::DynamicBoneConfigMap*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::DynamicBoneConfigMap*>**)Il2CppClass::FromTypeDefinitionIndex(FCBDKOFMHOB___c_TypeDefinitionIndex)->GetStaticField(0x463C8);
	}
	static ::System::Action_1<::DynamicBoneConfigMap*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::DynamicBoneConfigMap*>**)Il2CppClass::FromTypeDefinitionIndex(FCBDKOFMHOB___c_TypeDefinitionIndex)->GetStaticField(0x463D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCBDKOFMHOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBDKOFMHOB___C__CTOR_OFFSET))(this);
	}

	::DynamicBoneConfigMap* IMIGBAIBALI()
	{
		return ((::DynamicBoneConfigMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBDKOFMHOB___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::DynamicBoneConfigMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DynamicBoneConfigMap*))((::PBYTE)hIl2Cpp + FCBDKOFMHOB___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
