#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }

#define AEAOAGICDAC___C_PFEDNGIBDBJ_OFFSET UNITYSDK_OFFSET(0x179B0BF0)
#define AEAOAGICDAC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179B0BA0)
#define AEAOAGICDAC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179B0BE0)

inline static constexpr unsigned int AEAOAGICDAC___c_TypeDefinitionIndex = 64579;

class AEAOAGICDAC___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(AEAOAGICDAC___c_TypeDefinitionIndex)->GetStaticField(0x3D380);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AEAOAGICDAC___c_TypeDefinitionIndex)->GetStaticField(0x3D388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEAOAGICDAC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOAGICDAC___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* PFEDNGIBDBJ()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOAGICDAC___C_PFEDNGIBDBJ_OFFSET))(this);
	}
};
