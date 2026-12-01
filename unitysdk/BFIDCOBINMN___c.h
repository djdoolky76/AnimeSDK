#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABCEBOHIDJJ.h"
#include "unitysdk/GOAIEJELADD.h"
#include "unitysdk/NMBEAHBJFAP.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define BFIDCOBINMN___C_BEEPHLHKPMD_OFFSET UNITYSDK_OFFSET(0x14C802A0)
#define BFIDCOBINMN___C_CKPCLEDDFPA_OFFSET UNITYSDK_OFFSET(0x14C80280)
#define BFIDCOBINMN___C_EJGBHPLIBGB_OFFSET UNITYSDK_OFFSET(0x14C802E0)
#define BFIDCOBINMN___C_MHLGGPJMPME_OFFSET UNITYSDK_OFFSET(0x14C802C0)
#define BFIDCOBINMN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C80230)
#define BFIDCOBINMN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C80270)

inline static constexpr unsigned int BFIDCOBINMN___c_TypeDefinitionIndex = 69520;

class BFIDCOBINMN___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::NMBEAHBJFAP>** StaticGet___9__12_2()
	{
		return (::System::Func_2<::System::Int32, ::NMBEAHBJFAP>**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN___c_TypeDefinitionIndex)->GetStaticField(0x518C0);
	}
	static ::System::Func_2<::System::Int32, ::GOAIEJELADD>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::System::Int32, ::GOAIEJELADD>**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN___c_TypeDefinitionIndex)->GetStaticField(0x518C8);
	}
	static ::System::Func_2<::System::Int32, ::ABCEBOHIDJJ>** StaticGet___9__12_1()
	{
		return (::System::Func_2<::System::Int32, ::ABCEBOHIDJJ>**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN___c_TypeDefinitionIndex)->GetStaticField(0x518D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN___c_TypeDefinitionIndex)->GetStaticField(0x518D8);
	}
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__11_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(BFIDCOBINMN___c_TypeDefinitionIndex)->GetStaticField(0x518E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFIDCOBINMN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN___C__CTOR_OFFSET))(this);
	}

	::GOAIEJELADD CKPCLEDDFPA(::System::Int32 ILIBKPDPLCJ)
	{
		return ((::GOAIEJELADD(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFIDCOBINMN___C_CKPCLEDDFPA_OFFSET))(this, ILIBKPDPLCJ);
	}

	::ABCEBOHIDJJ BEEPHLHKPMD(::System::Int32 ILIBKPDPLCJ)
	{
		return ((::ABCEBOHIDJJ(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFIDCOBINMN___C_BEEPHLHKPMD_OFFSET))(this, ILIBKPDPLCJ);
	}

	::NMBEAHBJFAP MHLGGPJMPME(::System::Int32 ILIBKPDPLCJ)
	{
		return ((::NMBEAHBJFAP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFIDCOBINMN___C_MHLGGPJMPME_OFFSET))(this, ILIBKPDPLCJ);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* EJGBHPLIBGB()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN___C_EJGBHPLIBGB_OFFSET))(this);
	}
};
