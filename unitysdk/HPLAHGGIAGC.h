#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define HPLAHGGIAGC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x4F88E0)
#define HPLAHGGIAGC_EHMMFOBJIHG_OFFSET UNITYSDK_OFFSET(0xD0154C0)
#define HPLAHGGIAGC_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x4F8890)
#define HPLAHGGIAGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x4F8880)
#define HPLAHGGIAGC__CCTOR_OFFSET UNITYSDK_OFFSET(0xD015450)
#define HPLAHGGIAGC__CTOR_OFFSET UNITYSDK_OFFSET(0x4F8860)

inline static constexpr unsigned int HPLAHGGIAGC_TypeDefinitionIndex = 63229;

struct alignas(8) HPLAHGGIAGC
{
	static ::HPLAHGGIAGC* StaticGet_CCEECIOJPNO()
	{
		return (::HPLAHGGIAGC*)Il2CppClass::FromTypeDefinitionIndex(HPLAHGGIAGC_TypeDefinitionIndex)->GetStaticField(0x3D6F0);
	}
	::System::Single BFINMECGFEC; // 0x10
	::System::Single IFHDIFOBPPG; // 0x14
	::System::String* ODKBMFPGBDG; // 0x18

	::System::Void _ctor(::System::Single JGCAOIHAPKM, ::System::Single PHAAFEEAJFI, ::System::String*& IFGHLFELCLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::String*&))((::PBYTE)hIl2Cpp + HPLAHGGIAGC__CTOR_OFFSET))(this, JGCAOIHAPKM, PHAAFEEAJFI, IFGHLFELCLP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPLAHGGIAGC__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLAHGGIAGC_TOSTRING_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLAHGGIAGC_KLOIOCDONJE_OFFSET))(this);
	}

	/*
	static ::System::Single EHMMFOBJIHG(::HPLAHGGIAGC& HBJOMBHDEDL, ::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Vector3& GIFCPDNJLIG)
	{
		return ((::System::Single(*)(::HPLAHGGIAGC&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HPLAHGGIAGC_EHMMFOBJIHG_OFFSET))(HBJOMBHDEDL, FAMHCMKDHNF, GIFCPDNJLIG);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLAHGGIAGC_BAFJFFOCDAC_OFFSET))(this);
	}
};
