#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_A10B0C0420C7115C_FB21D0A9136CB874_OFFSET UNITYSDK_OFFSET(0xC04FE00)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_A10B0C0420C7115C__CTOR_OFFSET UNITYSDK_OFFSET(0xC0315B0)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngMgr_A10B0C0420C7115C_TypeDefinitionIndex = 11331;

	class PrefabToPngMgr_A10B0C0420C7115C : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* F8A28E7C2CEEB7E5; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_A10B0C0420C7115C__CTOR_OFFSET))(this);
		}

		::System::Void FB21D0A9136CB874(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_A10B0C0420C7115C_FB21D0A9136CB874_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
