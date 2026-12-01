#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIMainPageSkinShow; }
namespace System { template <typename T> class Func_1; }

#define IMNENDPLMCB___C_CJIDNIJOKNI_OFFSET UNITYSDK_OFFSET(0x15616EA0)
#define IMNENDPLMCB___C_PFEDNGIBDBJ_OFFSET UNITYSDK_OFFSET(0x15616E90)
#define IMNENDPLMCB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15616E40)
#define IMNENDPLMCB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15616E80)

inline static constexpr unsigned int IMNENDPLMCB___c_TypeDefinitionIndex = 43104;

class IMNENDPLMCB___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigUIMainPageSkinShow*>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::MoleMole::ConfigUIMainPageSkinShow*>**)Il2CppClass::FromTypeDefinitionIndex(IMNENDPLMCB___c_TypeDefinitionIndex)->GetStaticField(0x3AE60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IMNENDPLMCB___c_TypeDefinitionIndex)->GetStaticField(0x3AE68);
	}
	static ::System::Func_1<::MoleMole::ConfigUIMainPageSkinShow*>** StaticGet___9__4_1()
	{
		return (::System::Func_1<::MoleMole::ConfigUIMainPageSkinShow*>**)Il2CppClass::FromTypeDefinitionIndex(IMNENDPLMCB___c_TypeDefinitionIndex)->GetStaticField(0x3AE70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMNENDPLMCB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNENDPLMCB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUIMainPageSkinShow* PFEDNGIBDBJ()
	{
		return ((::MoleMole::ConfigUIMainPageSkinShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNENDPLMCB___C_PFEDNGIBDBJ_OFFSET))(this);
	}

	::MoleMole::ConfigUIMainPageSkinShow* CJIDNIJOKNI()
	{
		return ((::MoleMole::ConfigUIMainPageSkinShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNENDPLMCB___C_CJIDNIJOKNI_OFFSET))(this);
	}
};
