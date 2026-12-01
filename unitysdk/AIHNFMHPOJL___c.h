#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPAPIAIDGJH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define AIHNFMHPOJL___C_KKBJJIFEJFD_OFFSET UNITYSDK_OFFSET(0x16508600)
#define AIHNFMHPOJL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x165085B0)
#define AIHNFMHPOJL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165085F0)

inline static constexpr unsigned int AIHNFMHPOJL___c_TypeDefinitionIndex = 43749;

class AIHNFMHPOJL___c : public ::System::Object
{
public:
	static ::System::Func_2<::IPAPIAIDGJH*, ::System::Boolean>** StaticGet___9__49_0()
	{
		return (::System::Func_2<::IPAPIAIDGJH*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AIHNFMHPOJL___c_TypeDefinitionIndex)->GetStaticField(0x53BB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AIHNFMHPOJL___c_TypeDefinitionIndex)->GetStaticField(0x53BB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIHNFMHPOJL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean KKBJJIFEJFD(::IPAPIAIDGJH* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::IPAPIAIDGJH*))((::PBYTE)hIl2Cpp + AIHNFMHPOJL___C_KKBJJIFEJFD_OFFSET))(this, HJONGEBNAHE);
	}
};
