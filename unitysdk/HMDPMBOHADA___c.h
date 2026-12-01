#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole { class ConfigUIAvatarShow; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define HMDPMBOHADA___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x19CE8700)
#define HMDPMBOHADA___C_CAPPGGIHBDG_OFFSET UNITYSDK_OFFSET(0x19CE8390)
#define HMDPMBOHADA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CE8340)
#define HMDPMBOHADA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE8380)

inline static constexpr unsigned int HMDPMBOHADA___c_TypeDefinitionIndex = 46232;

class HMDPMBOHADA___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::ConfigUIAvatarShow*>*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::ConfigUIAvatarShow*>*>**)Il2CppClass::FromTypeDefinitionIndex(HMDPMBOHADA___c_TypeDefinitionIndex)->GetStaticField(0x4DBA0);
	}
	static ::System::Func_2<::MoleMole::ConfigUIAvatarShow*, ::MoleMole::ConfigUIAvatarShow*>** StaticGet___9__1_1()
	{
		return (::System::Func_2<::MoleMole::ConfigUIAvatarShow*, ::MoleMole::ConfigUIAvatarShow*>**)Il2CppClass::FromTypeDefinitionIndex(HMDPMBOHADA___c_TypeDefinitionIndex)->GetStaticField(0x4DBA8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HMDPMBOHADA___c_TypeDefinitionIndex)->GetStaticField(0x4DBB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMDPMBOHADA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDPMBOHADA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUIAvatarShow* CAPPGGIHBDG(::MoleMole::ConfigUIAvatarShow* HBJOMBHDEDL)
	{
		return ((::MoleMole::ConfigUIAvatarShow*(*)(::PVOID, ::MoleMole::ConfigUIAvatarShow*))((::PBYTE)hIl2Cpp + HMDPMBOHADA___C_CAPPGGIHBDG_OFFSET))(this, HBJOMBHDEDL);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::ConfigUIAvatarShow*>* ANKEOMONFBP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::ConfigUIAvatarShow*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDPMBOHADA___C_ANKEOMONFBP_OFFSET))(this);
	}
};
