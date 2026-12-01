#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Func_1; }

#define AIPIJGALDDO___C_IMOLGOFNIAN_OFFSET UNITYSDK_OFFSET(0x1993FD10)
#define AIPIJGALDDO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1993FCC0)
#define AIPIJGALDDO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1993FD00)

inline static constexpr unsigned int AIPIJGALDDO___c_TypeDefinitionIndex = 62328;

class AIPIJGALDDO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AIPIJGALDDO___c_TypeDefinitionIndex)->GetStaticField(0x54B30);
	}
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__5_6()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(AIPIJGALDDO___c_TypeDefinitionIndex)->GetStaticField(0x54B38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIPIJGALDDO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPIJGALDDO___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* IMOLGOFNIAN()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPIJGALDDO___C_IMOLGOFNIAN_OFFSET))(this);
	}
};
