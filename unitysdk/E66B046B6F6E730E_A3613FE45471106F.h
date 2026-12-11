#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E66B046B6F6E730E_E272EE367C652170.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/E66B046B6F6E730E_LerpPosAndRotSpecTaskData.h"

namespace System { class String; }

#define E66B046B6F6E730E_A3613FE45471106F_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xD4010E0)
#define E66B046B6F6E730E_A3613FE45471106F_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xD400D60)
#define E66B046B6F6E730E_A3613FE45471106F__CTOR_OFFSET UNITYSDK_OFFSET(0xD400130)

inline static constexpr unsigned int E66B046B6F6E730E_A3613FE45471106F_TypeDefinitionIndex = 18417;

class E66B046B6F6E730E_A3613FE45471106F : public ::E66B046B6F6E730E_E272EE367C652170
{
public:
	::System::String* EEA3E2B889B6419D; // 0x30
	::UnityEngine::Quaternion EBD79773856AA7FD; // 0x38
	::UnityEngine::Quaternion E8FB6543BB9F175C; // 0x48
	::System::Single F457846176F1A175; // 0x58
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x5C
	::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC; // 0x68
	::UnityEngine::Vector3 BC7E43FC8BF521F4; // 0x78
	::System::Single B72CFC8FA956AA6E; // 0x84

	::System::Void _ctor(::E66B046B6F6E730E_LerpPosAndRotSpecTaskData AB86B43DFE29D347, ::miHoYo::HYG::Entities::Entity F4CF42920D11D915)
	{
		return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_LerpPosAndRotSpecTaskData, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_A3613FE45471106F__CTOR_OFFSET))(this, AB86B43DFE29D347, F4CF42920D11D915);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_A3613FE45471106F_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_A3613FE45471106F_ECFE4AE5859A4F4A_OFFSET))(this);
	}
};
