#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }

#define OBLBELPPMLG___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x14D0AB30)
#define OBLBELPPMLG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D0AAE0)
#define OBLBELPPMLG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0AB20)

inline static constexpr unsigned int OBLBELPPMLG___c_TypeDefinitionIndex = 58764;

class OBLBELPPMLG___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(OBLBELPPMLG___c_TypeDefinitionIndex)->GetStaticField(0x38650);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OBLBELPPMLG___c_TypeDefinitionIndex)->GetStaticField(0x38658);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBLBELPPMLG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLBELPPMLG___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* CPNKFGGNFMK()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLBELPPMLG___C_CPNKFGGNFMK_OFFSET))(this);
	}
};
