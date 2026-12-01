#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUINewMap; }
namespace System { template <typename T> class Func_1; }

#define GEKJMNPPJMF___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x17C7ED90)
#define GEKJMNPPJMF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C7ED40)
#define GEKJMNPPJMF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17C7ED80)

inline static constexpr unsigned int GEKJMNPPJMF___c_TypeDefinitionIndex = 88165;

class GEKJMNPPJMF___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigUINewMap*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigUINewMap*>**)Il2CppClass::FromTypeDefinitionIndex(GEKJMNPPJMF___c_TypeDefinitionIndex)->GetStaticField(0x466B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEKJMNPPJMF___c_TypeDefinitionIndex)->GetStaticField(0x466B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEKJMNPPJMF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEKJMNPPJMF___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUINewMap* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigUINewMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEKJMNPPJMF___C_IMIGBAIBALI_OFFSET))(this);
	}
};
