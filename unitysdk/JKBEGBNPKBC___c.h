#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define JKBEGBNPKBC___C_CCMHCFGIENJ_OFFSET UNITYSDK_OFFSET(0x19C4CF40)
#define JKBEGBNPKBC___C_CPDFAPLAMKH_OFFSET UNITYSDK_OFFSET(0x19C4D050)
#define JKBEGBNPKBC___C_EHBBMCHMGEC_OFFSET UNITYSDK_OFFSET(0x19C4D060)
#define JKBEGBNPKBC___C_KJEBOEGPNKF_OFFSET UNITYSDK_OFFSET(0x19C4D040)
#define JKBEGBNPKBC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C4CEF0)
#define JKBEGBNPKBC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19C4CF30)

inline static constexpr unsigned int JKBEGBNPKBC___c_TypeDefinitionIndex = 65045;

class JKBEGBNPKBC___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__6_10()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JKBEGBNPKBC___c_TypeDefinitionIndex)->GetStaticField(0x41500);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JKBEGBNPKBC___c_TypeDefinitionIndex)->GetStaticField(0x41508);
	}
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__6_13()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(JKBEGBNPKBC___c_TypeDefinitionIndex)->GetStaticField(0x41510);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_15()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JKBEGBNPKBC___c_TypeDefinitionIndex)->GetStaticField(0x41518);
	}
	static ::System::Action** StaticGet___9__6_14()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JKBEGBNPKBC___c_TypeDefinitionIndex)->GetStaticField(0x41520);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKBEGBNPKBC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean CCMHCFGIENJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC___C_CCMHCFGIENJ_OFFSET))(this);
	}

	::System::Void KJEBOEGPNKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC___C_KJEBOEGPNKF_OFFSET))(this);
	}

	::System::Void CPDFAPLAMKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC___C_CPDFAPLAMKH_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask EHBBMCHMGEC(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JKBEGBNPKBC___C_EHBBMCHMGEC_OFFSET))(this, PJDJEOFHLGM);
	}
};
