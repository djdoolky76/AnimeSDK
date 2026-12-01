#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Predicate_1; }

#define DFNEAFCPGCH___C_KMNCMDIEHPA_OFFSET UNITYSDK_OFFSET(0x1963D570)
#define DFNEAFCPGCH___C_MGLHBBFOENA_OFFSET UNITYSDK_OFFSET(0x1963D510)
#define DFNEAFCPGCH___C_NCBLKNIFNOI_OFFSET UNITYSDK_OFFSET(0x1963D4D0)
#define DFNEAFCPGCH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1963D480)
#define DFNEAFCPGCH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1963D4C0)

inline static constexpr unsigned int DFNEAFCPGCH___c_TypeDefinitionIndex = 76763;

class DFNEAFCPGCH___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::UIBaseController*>** StaticGet___9__17_4()
	{
		return (::System::Action_1<::MoleMole::UIBaseController*>**)Il2CppClass::FromTypeDefinitionIndex(DFNEAFCPGCH___c_TypeDefinitionIndex)->GetStaticField(0x33020);
	}
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__18_0()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(DFNEAFCPGCH___c_TypeDefinitionIndex)->GetStaticField(0x33028);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DFNEAFCPGCH___c_TypeDefinitionIndex)->GetStaticField(0x33030);
	}
	static ::System::Predicate_1<::MoleMole::UIBaseController*>** StaticGet___9__17_3()
	{
		return (::System::Predicate_1<::MoleMole::UIBaseController*>**)Il2CppClass::FromTypeDefinitionIndex(DFNEAFCPGCH___c_TypeDefinitionIndex)->GetStaticField(0x33038);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFNEAFCPGCH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NCBLKNIFNOI(::MoleMole::UIBaseController* DCFGPKLKLCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + DFNEAFCPGCH___C_NCBLKNIFNOI_OFFSET))(this, DCFGPKLKLCF);
	}

	::Cysharp::Threading::Tasks::UniTask MGLHBBFOENA(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFNEAFCPGCH___C_MGLHBBFOENA_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void KMNCMDIEHPA(::MoleMole::UIBaseController* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + DFNEAFCPGCH___C_KMNCMDIEHPA_OFFSET))(this, DCFGPKLKLCF);
	}
};
