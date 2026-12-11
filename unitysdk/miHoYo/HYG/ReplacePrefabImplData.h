#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A9709DBFAB2DE444;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_REPLACEPREFABIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0xBFDDAD0)
#define MIHOYO_HYG_REPLACEPREFABIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBFDDB80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplacePrefabImplData_TypeDefinitionIndex = 1256;

	class ReplacePrefabImplData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* ReplacePrefabConfs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLACEPREFABIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLACEPREFABIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
