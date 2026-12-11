#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporActionCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG { class AqiSpherePos; }

#define E9C32C6D28775F2A_A3E608DEF0F72FA8_OFFSET UNITYSDK_OFFSET(0xC9559F0)
#define E9C32C6D28775F2A_AEE0ECA293B5BAA4_OFFSET UNITYSDK_OFFSET(0xC954AB0)
#define E9C32C6D28775F2A_B576E8EEDDA037F9_OFFSET UNITYSDK_OFFSET(0xC9564C0)
#define E9C32C6D28775F2A_BDF03F399689C071_OFFSET UNITYSDK_OFFSET(0xC955630)
#define E9C32C6D28775F2A_E95895DC855F4137_OFFSET UNITYSDK_OFFSET(0xC955F30)
#define E9C32C6D28775F2A_E9A53110B643F4D8_OFFSET UNITYSDK_OFFSET(0xC954F50)
#define E9C32C6D28775F2A_EA3E6EECD808D013_OFFSET UNITYSDK_OFFSET(0xC954880)
#define E9C32C6D28775F2A_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xC954EA0)
#define E9C32C6D28775F2A_ECDDAE5298861555_OFFSET UNITYSDK_OFFSET(0xC955430)
#define E9C32C6D28775F2A_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC9543B0)
#define E9C32C6D28775F2A_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xC954680)
#define E9C32C6D28775F2A_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC955860)
#define E9C32C6D28775F2A_F9191019FF073AD1_OFFSET UNITYSDK_OFFSET(0xC9566F0)
#define E9C32C6D28775F2A__CTOR_OFFSET UNITYSDK_OFFSET(0xC955830)

inline static constexpr unsigned int E9C32C6D28775F2A_TypeDefinitionIndex = 14981;

class E9C32C6D28775F2A : public ::System::Object
{
public:
	::miHoYo::HYG::AqiSpherePos* AF78CCBDE604A425; // 0x10
	::miHoYo::HYG::ExcelData::BEntityCfg A3BB5A6138E141F5; // 0x18
	::miHoYo::HYG::ExcelData::BArchporActionCfg F9CDF7FE2FBF8FF5; // 0x30
	::System::Int32 E3D624FCFE57D4B2; // 0x40
	::System::Boolean AA1D25CB68EB274B; // 0x44
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564; // 0x48
	::System::Single F4844B65682B98AA; // 0x4C
	::UnityEngine::Vector2 BDB41507322FE520; // 0x50
	::UnityEngine::Vector2Int B7939D7A04C6A72A; // 0x58
	::System::UInt32 B32E6C9CF717D52F; // 0x60
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity AD93234FBD0E3E43; // 0x68
	::System::UInt32 B3BF0D541B7364EB; // 0x78
	::miHoYo::HYG::GameplayTags::GameplayTag FCA967A6C4D8CA4B; // 0x7C

	::System::Void _ctor(::miHoYo::HYG::AqiSpherePos* AF78CCBDE604A425, ::System::Single F4844B65682B98AA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AqiSpherePos*, ::System::Single))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A__CTOR_OFFSET))(this, AF78CCBDE604A425, F4844B65682B98AA);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void F1CF04019A595BB3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_F1CF04019A595BB3_OFFSET))(this);
	}

	::System::Void EA3E6EECD808D013()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_EA3E6EECD808D013_OFFSET))(this);
	}

	::miHoYo::HYG::ExcelData::BArchporActionCfg AEE0ECA293B5BAA4(::System::UInt32 EA8BBA1593F48400)
	{
		return ((::miHoYo::HYG::ExcelData::BArchporActionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_AEE0ECA293B5BAA4_OFFSET))(this, EA8BBA1593F48400);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}

	::System::Void E9A53110B643F4D8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_E9A53110B643F4D8_OFFSET))(this);
	}

	::System::Void ECDDAE5298861555(::System::Boolean F640D4A0E765E77E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_ECDDAE5298861555_OFFSET))(this, F640D4A0E765E77E);
	}

	::System::Void BDF03F399689C071()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_BDF03F399689C071_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::System::UInt32 B3BF0D541B7364EB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_F86C5D467503C278_OFFSET))(this, B3BF0D541B7364EB);
	}

	::System::Void A3E608DEF0F72FA8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_A3E608DEF0F72FA8_OFFSET))(this);
	}

	::System::Void E95895DC855F4137()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_E95895DC855F4137_OFFSET))(this);
	}

	::System::Void F9191019FF073AD1(::miHoYo::HYG::ExcelData::BArchporActionCfg EB96E42731D95F76)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BArchporActionCfg))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_F9191019FF073AD1_OFFSET))(this, EB96E42731D95F76);
	}

	::System::Void B576E8EEDDA037F9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C32C6D28775F2A_B576E8EEDDA037F9_OFFSET))(this);
	}
};
