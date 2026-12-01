#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAvatarLayoutCameraMisc; }
namespace System { template <typename T> class Func_1; }

#define LGIKLGEOELB___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x165388D0)
#define LGIKLGEOELB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16538880)
#define LGIKLGEOELB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165388C0)

inline static constexpr unsigned int LGIKLGEOELB___c_TypeDefinitionIndex = 46627;

class LGIKLGEOELB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LGIKLGEOELB___c_TypeDefinitionIndex)->GetStaticField(0x34D80);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigAvatarLayoutCameraMisc*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigAvatarLayoutCameraMisc*>**)Il2CppClass::FromTypeDefinitionIndex(LGIKLGEOELB___c_TypeDefinitionIndex)->GetStaticField(0x34D88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGIKLGEOELB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGIKLGEOELB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigAvatarLayoutCameraMisc* ANKEOMONFBP()
	{
		return ((::MoleMole::Config::ConfigAvatarLayoutCameraMisc*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGIKLGEOELB___C_ANKEOMONFBP_OFFSET))(this);
	}
};
