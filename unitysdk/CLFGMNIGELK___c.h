#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Code::Logic::Data::ScriptObject::Level { class PatternTimeline; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CLFGMNIGELK___C_LKAPAPHMMMP_OFFSET UNITYSDK_OFFSET(0x15E91240)
#define CLFGMNIGELK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E911F0)
#define CLFGMNIGELK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E91230)

inline static constexpr unsigned int CLFGMNIGELK___c_TypeDefinitionIndex = 92634;

class CLFGMNIGELK___c : public ::System::Object
{
public:
	static ::System::Func_2<::Code::Logic::Data::ScriptObject::Level::PatternTimeline*, ::System::Int32>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::Code::Logic::Data::ScriptObject::Level::PatternTimeline*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CLFGMNIGELK___c_TypeDefinitionIndex)->GetStaticField(0x43620);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CLFGMNIGELK___c_TypeDefinitionIndex)->GetStaticField(0x43628);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLFGMNIGELK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFGMNIGELK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 LKAPAPHMMMP(::Code::Logic::Data::ScriptObject::Level::PatternTimeline* IBMCNDIFEPH)
	{
		return ((::System::Int32(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::PatternTimeline*))((::PBYTE)hIl2Cpp + CLFGMNIGELK___C_LKAPAPHMMMP_OFFSET))(this, IBMCNDIFEPH);
	}
};
