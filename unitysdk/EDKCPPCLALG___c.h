#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigPinball; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define EDKCPPCLALG___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x19B7B410)
#define EDKCPPCLALG___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x19B7B500)
#define EDKCPPCLALG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B7B3C0)
#define EDKCPPCLALG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19B7B400)

inline static constexpr unsigned int EDKCPPCLALG___c_TypeDefinitionIndex = 71029;

class EDKCPPCLALG___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigPinball*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigPinball*>**)Il2CppClass::FromTypeDefinitionIndex(EDKCPPCLALG___c_TypeDefinitionIndex)->GetStaticField(0x3D940);
	}
	static ::System::Action_1<::MoleMole::ConfigPinball*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::ConfigPinball*>**)Il2CppClass::FromTypeDefinitionIndex(EDKCPPCLALG___c_TypeDefinitionIndex)->GetStaticField(0x3D948);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EDKCPPCLALG___c_TypeDefinitionIndex)->GetStaticField(0x3D950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDKCPPCLALG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKCPPCLALG___C__CTOR_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::ConfigPinball* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigPinball*))((::PBYTE)hIl2Cpp + EDKCPPCLALG___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}

	::MoleMole::ConfigPinball* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigPinball*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKCPPCLALG___C_IMIGBAIBALI_OFFSET))(this);
	}
};
