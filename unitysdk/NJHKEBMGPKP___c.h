#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ServerListInfo; }
namespace System { template <typename T> class Comparison_1; }

#define NJHKEBMGPKP___C_HBMAKFAOOLA_OFFSET UNITYSDK_OFFSET(0x12A22B00)
#define NJHKEBMGPKP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A22AB0)
#define NJHKEBMGPKP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A22AF0)

inline static constexpr unsigned int NJHKEBMGPKP___c_TypeDefinitionIndex = 52318;

class NJHKEBMGPKP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NJHKEBMGPKP___c_TypeDefinitionIndex)->GetStaticField(0x4E690);
	}
	static ::System::Comparison_1<::MoleMole::ServerListInfo*>** StaticGet___9__20_0()
	{
		return (::System::Comparison_1<::MoleMole::ServerListInfo*>**)Il2CppClass::FromTypeDefinitionIndex(NJHKEBMGPKP___c_TypeDefinitionIndex)->GetStaticField(0x4E698);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJHKEBMGPKP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HBMAKFAOOLA(::MoleMole::ServerListInfo* PCFDCCAFEGO, ::MoleMole::ServerListInfo* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::ServerListInfo*, ::MoleMole::ServerListInfo*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP___C_HBMAKFAOOLA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
