#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardLight; }
namespace System { template <typename T> class Func_1; }

#define HEMLDLGHNLM___C_FALMGKPNDLB_OFFSET UNITYSDK_OFFSET(0x13CED940)
#define HEMLDLGHNLM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CED8F0)
#define HEMLDLGHNLM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CED930)

inline static constexpr unsigned int HEMLDLGHNLM___c_TypeDefinitionIndex = 78509;

class HEMLDLGHNLM___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigHollowChessboardLight*>** StaticGet___9__5_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowChessboardLight*>**)Il2CppClass::FromTypeDefinitionIndex(HEMLDLGHNLM___c_TypeDefinitionIndex)->GetStaticField(0x4AF10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HEMLDLGHNLM___c_TypeDefinitionIndex)->GetStaticField(0x4AF18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEMLDLGHNLM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMLDLGHNLM___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowChessboardLight* FALMGKPNDLB()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardLight*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMLDLGHNLM___C_FALMGKPNDLB_OFFSET))(this);
	}
};
