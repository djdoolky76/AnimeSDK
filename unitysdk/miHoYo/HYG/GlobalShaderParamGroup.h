#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GlobalShaderParamStruct.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GLOBALSHADERPARAMGROUP_APPLYGROUP_OFFSET UNITYSDK_OFFSET(0xD48D790)
#define MIHOYO_HYG_GLOBALSHADERPARAMGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xD48D970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalShaderParamGroup_TypeDefinitionIndex = 18634;

	class GlobalShaderParamGroup : public ::System::Object
	{
	public:
		::System::String* groupName; // 0x10
		::System::Boolean enabled; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::GlobalShaderParamStruct>* parameters; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALSHADERPARAMGROUP__CTOR_OFFSET))(this);
		}

		::System::Void ApplyGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALSHADERPARAMGROUP_APPLYGROUP_OFFSET))(this);
		}
	};
}
