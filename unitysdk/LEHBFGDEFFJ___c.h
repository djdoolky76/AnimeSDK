#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }

#define LEHBFGDEFFJ___C_PFEDNGIBDBJ_OFFSET UNITYSDK_OFFSET(0x1680A7E0)
#define LEHBFGDEFFJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1680A790)
#define LEHBFGDEFFJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1680A7D0)

inline static constexpr unsigned int LEHBFGDEFFJ___c_TypeDefinitionIndex = 63187;

class LEHBFGDEFFJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LEHBFGDEFFJ___c_TypeDefinitionIndex)->GetStaticField(0x490B0);
	}
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::Il2CppArray<::Il2CppArray<::System::Object*>*>*>*>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::Il2CppArray<::Il2CppArray<::System::Object*>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(LEHBFGDEFFJ___c_TypeDefinitionIndex)->GetStaticField(0x490B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEHBFGDEFFJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::Il2CppArray<::Il2CppArray<::System::Object*>*>*>* PFEDNGIBDBJ()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::Il2CppArray<::Il2CppArray<::System::Object*>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ___C_PFEDNGIBDBJ_OFFSET))(this);
	}
};
