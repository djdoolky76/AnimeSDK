#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIFishV2; }
namespace System { template <typename T> class Func_1; }

#define DKDONHIADNB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x17C14E10)
#define DKDONHIADNB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C14DC0)
#define DKDONHIADNB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17C14E00)

inline static constexpr unsigned int DKDONHIADNB___c_TypeDefinitionIndex = 81612;

class DKDONHIADNB___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigUIFishV2*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigUIFishV2*>**)Il2CppClass::FromTypeDefinitionIndex(DKDONHIADNB___c_TypeDefinitionIndex)->GetStaticField(0x3D850);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DKDONHIADNB___c_TypeDefinitionIndex)->GetStaticField(0x3D858);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKDONHIADNB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDONHIADNB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUIFishV2* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigUIFishV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDONHIADNB___C_IMIGBAIBALI_OFFSET))(this);
	}
};
