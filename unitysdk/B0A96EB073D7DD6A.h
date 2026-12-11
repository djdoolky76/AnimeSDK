#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskStartFailureReason.h"
#include "unitysdk/miHoYo/HYG/Entities/BackWalkWayPointMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"

class E6B850DF2B980851;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class LCMove; }

#define B0A96EB073D7DD6A_AD85F7893869A185_OFFSET UNITYSDK_OFFSET(0xCB14980)
#define B0A96EB073D7DD6A_B06E253FB9234566_OFFSET UNITYSDK_OFFSET(0xCB13D00)
#define B0A96EB073D7DD6A_B55B5A91406F3027_OFFSET UNITYSDK_OFFSET(0xCB13D10)
#define B0A96EB073D7DD6A_B6362A2AFD5B6999_OFFSET UNITYSDK_OFFSET(0xCB13940)
#define B0A96EB073D7DD6A_BA022BAE0DFE852C_OFFSET UNITYSDK_OFFSET(0xCB13DD0)
#define B0A96EB073D7DD6A_BA9DB1A789EB049C_OFFSET UNITYSDK_OFFSET(0xCB14470)
#define B0A96EB073D7DD6A_BB29B9E65BDA2F0A_OFFSET UNITYSDK_OFFSET(0xCB13260)
#define B0A96EB073D7DD6A_BBE57A0E7F82328E_OFFSET UNITYSDK_OFFSET(0xCB14990)
#define B0A96EB073D7DD6A_E1747822440D20CD_OFFSET UNITYSDK_OFFSET(0xCB14810)
#define B0A96EB073D7DD6A_E278DC1F85A3872F_OFFSET UNITYSDK_OFFSET(0xCB13CF0)
#define B0A96EB073D7DD6A_E4E9673DA6480464_OFFSET UNITYSDK_OFFSET(0xCB147F0)
#define B0A96EB073D7DD6A_EEA1F021B44C5B65_OFFSET UNITYSDK_OFFSET(0xCB14480)
#define B0A96EB073D7DD6A_EEB6CF2D12CE18C5_OFFSET UNITYSDK_OFFSET(0xCB13BD0)
#define B0A96EB073D7DD6A_F20C9FFEA6EB11FB_OFFSET UNITYSDK_OFFSET(0xCB13890)
#define B0A96EB073D7DD6A_F3850F778D338378_OFFSET UNITYSDK_OFFSET(0xCB14800)
#define B0A96EB073D7DD6A_F397FC09B0EA064D_OFFSET UNITYSDK_OFFSET(0xCB13E90)
#define B0A96EB073D7DD6A_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xCB13400)
#define B0A96EB073D7DD6A_FFABF1ED32FE237F_OFFSET UNITYSDK_OFFSET(0xCB14660)
#define B0A96EB073D7DD6A__CTOR_OFFSET UNITYSDK_OFFSET(0xCB147E0)

inline static constexpr unsigned int B0A96EB073D7DD6A_TypeDefinitionIndex = 15401;

class B0A96EB073D7DD6A
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EDD65056090DC354; // 0x38
	::E6B850DF2B980851* AAA8820031854612; // 0x40
	::System::Single E4D53A05E8B69E0E; // 0x48
	::System::Single E46DF0BCEC76FC23; // 0x4C
	::System::Boolean A1C24ABC757DF751; // 0x50
	::System::Boolean B3FD4285FC5E8AAA; // 0x51
	::System::Boolean B103FE99D0BA83AD; // 0x52
	::System::Byte _padding0[0x1];
	::System::Single EBD68882B8F8020A; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A__CTOR_OFFSET))(this);
	}

	::System::Void BB29B9E65BDA2F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_BB29B9E65BDA2F0A_OFFSET))(this);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::BackWalkWayPointMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BackWalkWayPointMoveTaskRequest&))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_FA48A07FA3B5EE50_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType E278DC1F85A3872F()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_E278DC1F85A3872F_OFFSET))(this);
	}

	::System::Boolean B06E253FB9234566()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_B06E253FB9234566_OFFSET))(this);
	}

	::System::Boolean B55B5A91406F3027(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_B55B5A91406F3027_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::UnityEngine::Vector3 EEB6CF2D12CE18C5(::miHoYo::HYG::Entities::LCMove* B57A48BA7F25F541, ::UnityEngine::Vector3 AF78CCBDE604A425)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::Entities::LCMove*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_EEB6CF2D12CE18C5_OFFSET))(this, B57A48BA7F25F541, AF78CCBDE604A425);
	}

	::miHoYo::HYG::Entities::MoveTaskStartFailureReason BA022BAE0DFE852C(::miHoYo::HYG::Entities::BackWalkWayPointMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::miHoYo::HYG::Entities::MoveTaskStartFailureReason(*)(::PVOID, ::miHoYo::HYG::Entities::BackWalkWayPointMoveTaskRequest&))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_BA022BAE0DFE852C_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Void F397FC09B0EA064D(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_F397FC09B0EA064D_OFFSET))(this, E137857F053F828C);
	}

	::System::Void BA9DB1A789EB049C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_BA9DB1A789EB049C_OFFSET))(this);
	}

	::System::Void EEA1F021B44C5B65(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_EEA1F021B44C5B65_OFFSET))(this, E137857F053F828C);
	}

	::System::Void FFABF1ED32FE237F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_FFABF1ED32FE237F_OFFSET))(this);
	}

	::System::Void B6362A2AFD5B6999(::miHoYo::HYG::Entities::LCMove* B57A48BA7F25F541, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B5BA48844D79F576)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCMove*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_B6362A2AFD5B6999_OFFSET))(this, B57A48BA7F25F541, B5BA48844D79F576);
	}

	::System::Void E4E9673DA6480464(::miHoYo::HYG::Entities::MoveTaskResult BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_E4E9673DA6480464_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F20C9FFEA6EB11FB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_F20C9FFEA6EB11FB_OFFSET))(this);
	}

	::System::Void F3850F778D338378()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_F3850F778D338378_OFFSET))(this);
	}

	::System::Void E1747822440D20CD(::miHoYo::HYG::Entities::MoveTaskResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_E1747822440D20CD_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void AD85F7893869A185(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_AD85F7893869A185_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BBE57A0E7F82328E(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B0A96EB073D7DD6A_BBE57A0E7F82328E_OFFSET))(this, BB578268137759BE);
	}
};
