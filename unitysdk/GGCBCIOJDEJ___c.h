#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HMFADGMHNBJ;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define GGCBCIOJDEJ___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x13CA15E0)
#define GGCBCIOJDEJ___C_PHLMFIOGLFH_OFFSET UNITYSDK_OFFSET(0x13CA1410)
#define GGCBCIOJDEJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA13C0)
#define GGCBCIOJDEJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA1400)

inline static constexpr unsigned int GGCBCIOJDEJ___c_TypeDefinitionIndex = 60086;

class GGCBCIOJDEJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GGCBCIOJDEJ___c_TypeDefinitionIndex)->GetStaticField(0x4AE40);
	}
	static ::System::Action_2<::HMFADGMHNBJ*, ::NPMDJLIFFLE*>** StaticGet___9__5_0()
	{
		return (::System::Action_2<::HMFADGMHNBJ*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(GGCBCIOJDEJ___c_TypeDefinitionIndex)->GetStaticField(0x4AE48);
	}
	static ::System::Action_1<::HMFADGMHNBJ*>** StaticGet___9__6_0()
	{
		return (::System::Action_1<::HMFADGMHNBJ*>**)Il2CppClass::FromTypeDefinitionIndex(GGCBCIOJDEJ___c_TypeDefinitionIndex)->GetStaticField(0x4AE50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGCBCIOJDEJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ___C__CTOR_OFFSET))(this);
	}

	::System::Void PHLMFIOGLFH(::HMFADGMHNBJ* DJHIJOBFPBJ)
	{
		return ((::System::Void(*)(::PVOID, ::HMFADGMHNBJ*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ___C_PHLMFIOGLFH_OFFSET))(this, DJHIJOBFPBJ);
	}

	::System::Void NJMDHEFLNJM(::HMFADGMHNBJ* NJFOCMICFAM, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::HMFADGMHNBJ*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ___C_NJMDHEFLNJM_OFFSET))(this, NJFOCMICFAM, OFBIHBJCLGD);
	}
};
