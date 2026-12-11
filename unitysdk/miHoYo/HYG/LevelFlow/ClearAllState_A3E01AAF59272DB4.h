#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/ResetAvatarOptions.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_A3E01AAF59272DB4_A640568AFA558CC1_OFFSET UNITYSDK_OFFSET(0xB4FD670)
#define MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_A3E01AAF59272DB4_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xB4FD470)
#define MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_A3E01AAF59272DB4__CTOR_OFFSET UNITYSDK_OFFSET(0xB4FD460)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ClearAllState_A3E01AAF59272DB4_TypeDefinitionIndex = 7708;

	class ClearAllState_A3E01AAF59272DB4 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::System::Action* FAFC3BDBE8F7FC79; // 0x18
		::System::Boolean E6DEE1608DC426BF; // 0x20
		::miHoYo::HYG::Entities::ResetAvatarOptions B86E888F8D97B077; // 0x21
		::System::Byte _padding0[0x6];
		::miHoYo::HYG::Entities::Entity AD383174ABECCEC0; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_A3E01AAF59272DB4__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Boolean EA4F97DD668BF1E6, ::System::UInt64 FACD45542242DFC4, ::System::UInt64 F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_A3E01AAF59272DB4_ABBFE588A89A454F_OFFSET))(this, EA4F97DD668BF1E6, FACD45542242DFC4, F57FC2D4DBE7DE61);
		}

		::System::Void A640568AFA558CC1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLEARALLSTATE_A3E01AAF59272DB4_A640568AFA558CC1_OFFSET))(this);
		}
	};
}
