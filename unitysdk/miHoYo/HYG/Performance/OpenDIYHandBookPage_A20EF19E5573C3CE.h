#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENDIYHANDBOOKPAGE_A20EF19E5573C3CE_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0x9871DC0)
#define MIHOYO_HYG_PERFORMANCE_OPENDIYHANDBOOKPAGE_A20EF19E5573C3CE__CTOR_OFFSET UNITYSDK_OFFSET(0x9871DB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenDIYHandBookPage_A20EF19E5573C3CE_TypeDefinitionIndex = 21896;

	class OpenDIYHandBookPage_A20EF19E5573C3CE : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENDIYHANDBOOKPAGE_A20EF19E5573C3CE__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENDIYHANDBOOKPAGE_A20EF19E5573C3CE_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
