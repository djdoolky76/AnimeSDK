#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUICoopTeam3D; }
namespace System { template <typename T> class Func_1; }

#define FBJBCFCNFNE___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1732BB60)
#define FBJBCFCNFNE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1732BB10)
#define FBJBCFCNFNE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1732BB50)

inline static constexpr unsigned int FBJBCFCNFNE___c_TypeDefinitionIndex = 73459;

class FBJBCFCNFNE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FBJBCFCNFNE___c_TypeDefinitionIndex)->GetStaticField(0x334C0);
	}
	static ::System::Func_1<::MoleMole::ConfigUICoopTeam3D*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigUICoopTeam3D*>**)Il2CppClass::FromTypeDefinitionIndex(FBJBCFCNFNE___c_TypeDefinitionIndex)->GetStaticField(0x334C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBJBCFCNFNE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJBCFCNFNE___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUICoopTeam3D* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigUICoopTeam3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJBCFCNFNE___C_IMIGBAIBALI_OFFSET))(this);
	}
};
