#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSkinPreview; }
namespace System { template <typename T> class Func_1; }

#define ANANPDJDDCO___C_IGGHGCAEBGO_OFFSET UNITYSDK_OFFSET(0x137113B0)
#define ANANPDJDDCO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13711360)
#define ANANPDJDDCO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x137113A0)

inline static constexpr unsigned int ANANPDJDDCO___c_TypeDefinitionIndex = 97042;

class ANANPDJDDCO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ANANPDJDDCO___c_TypeDefinitionIndex)->GetStaticField(0x40790);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigSkinPreview*>** StaticGet___9__6_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigSkinPreview*>**)Il2CppClass::FromTypeDefinitionIndex(ANANPDJDDCO___c_TypeDefinitionIndex)->GetStaticField(0x40798);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANANPDJDDCO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANANPDJDDCO___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSkinPreview* IGGHGCAEBGO()
	{
		return ((::MoleMole::Config::ConfigSkinPreview*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANANPDJDDCO___C_IGGHGCAEBGO_OFFSET))(this);
	}
};
