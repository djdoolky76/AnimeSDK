#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::FlowCanvas::Nodes { class SummerEventBeatMap; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NGJOJFFOFAL___C_FKAGALNOOBD_OFFSET UNITYSDK_OFFSET(0x1207B4A0)
#define NGJOJFFOFAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1207B450)
#define NGJOJFFOFAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1207B490)

inline static constexpr unsigned int NGJOJFFOFAL___c_TypeDefinitionIndex = 71743;

class NGJOJFFOFAL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NGJOJFFOFAL___c_TypeDefinitionIndex)->GetStaticField(0x49ED0);
	}
	static ::System::Func_2<::MoleMole::FlowCanvas::Nodes::SummerEventBeatMap*, ::System::Single>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::MoleMole::FlowCanvas::Nodes::SummerEventBeatMap*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NGJOJFFOFAL___c_TypeDefinitionIndex)->GetStaticField(0x49ED8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGJOJFFOFAL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJOJFFOFAL___C__CTOR_OFFSET))(this);
	}

	::System::Single FKAGALNOOBD(::MoleMole::FlowCanvas::Nodes::SummerEventBeatMap* NLIGAOIEMNM)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::SummerEventBeatMap*))((::PBYTE)hIl2Cpp + NGJOJFFOFAL___C_FKAGALNOOBD_OFFSET))(this, NLIGAOIEMNM);
	}
};
