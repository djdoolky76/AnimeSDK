#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class Track; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BNHBLNELCBG___C_JACIJMKDBLL_OFFSET UNITYSDK_OFFSET(0x17FF3080)
#define BNHBLNELCBG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FF3030)
#define BNHBLNELCBG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF3070)

inline static constexpr unsigned int BNHBLNELCBG___c_TypeDefinitionIndex = 69974;

class BNHBLNELCBG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNHBLNELCBG___c_TypeDefinitionIndex)->GetStaticField(0x43510);
	}
	static ::System::Func_2<::MoleMole::Track*, ::System::Int32>** StaticGet___9__57_0()
	{
		return (::System::Func_2<::MoleMole::Track*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BNHBLNELCBG___c_TypeDefinitionIndex)->GetStaticField(0x43518);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNHBLNELCBG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBLNELCBG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JACIJMKDBLL(::MoleMole::Track* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Track*))((::PBYTE)hIl2Cpp + BNHBLNELCBG___C_JACIJMKDBLL_OFFSET))(this, CLNKAKKJGIA);
	}
};
