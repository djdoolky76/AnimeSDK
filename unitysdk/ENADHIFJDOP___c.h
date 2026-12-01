#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ReplayChangeEvent;
namespace System { template <typename T1, typename T2> class Func_2; }

#define ENADHIFJDOP___C_PDOFDOEEGDL_OFFSET UNITYSDK_OFFSET(0x1E536130)
#define ENADHIFJDOP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5360E0)
#define ENADHIFJDOP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1E536120)

inline static constexpr unsigned int ENADHIFJDOP___c_TypeDefinitionIndex = 35645;

class ENADHIFJDOP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ENADHIFJDOP___c_TypeDefinitionIndex)->GetStaticField(0x2BA10);
	}
	static ::System::Func_2<::ReplayChangeEvent*, ::System::Single>** StaticGet___9__24_0()
	{
		return (::System::Func_2<::ReplayChangeEvent*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ENADHIFJDOP___c_TypeDefinitionIndex)->GetStaticField(0x2BA18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENADHIFJDOP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENADHIFJDOP___C__CTOR_OFFSET))(this);
	}

	::System::Single PDOFDOEEGDL(::ReplayChangeEvent* CLNKAKKJGIA)
	{
		return ((::System::Single(*)(::PVOID, ::ReplayChangeEvent*))((::PBYTE)hIl2Cpp + ENADHIFJDOP___C_PDOFDOEEGDL_OFFSET))(this, CLNKAKKJGIA);
	}
};
