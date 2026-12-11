#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A9709DBFAB2DE444;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CHANGEMATERIALIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0xD2E11B0)
#define MIHOYO_HYG_CHANGEMATERIALIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E1270)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChangeMaterialImplData_TypeDefinitionIndex = 17974;

	class ChangeMaterialImplData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* ChangeMaterialConfs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHANGEMATERIALIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHANGEMATERIALIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
