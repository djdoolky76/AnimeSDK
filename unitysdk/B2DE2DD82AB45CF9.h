#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskEndReason.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PureRootmotionNoCollisionMoveTaskRequest.h"

#define B2DE2DD82AB45CF9_AD85F7893869A185_OFFSET UNITYSDK_OFFSET(0x88541C0)
#define B2DE2DD82AB45CF9_B55B5A91406F3027_OFFSET UNITYSDK_OFFSET(0x8853F20)
#define B2DE2DD82AB45CF9_BA9DB1A789EB049C_OFFSET UNITYSDK_OFFSET(0x8853F10)
#define B2DE2DD82AB45CF9_BB29B9E65BDA2F0A_OFFSET UNITYSDK_OFFSET(0x8853B40)
#define B2DE2DD82AB45CF9_E1747822440D20CD_OFFSET UNITYSDK_OFFSET(0x8853CD0)
#define B2DE2DD82AB45CF9_E278DC1F85A3872F_OFFSET UNITYSDK_OFFSET(0x88541D0)
#define B2DE2DD82AB45CF9_E4E9673DA6480464_OFFSET UNITYSDK_OFFSET(0x8854290)
#define B2DE2DD82AB45CF9_F3850F778D338378_OFFSET UNITYSDK_OFFSET(0x88541E0)
#define B2DE2DD82AB45CF9_F397FC09B0EA064D_OFFSET UNITYSDK_OFFSET(0x88540E0)
#define B2DE2DD82AB45CF9_F9830CA0E9A15247_OFFSET UNITYSDK_OFFSET(0x8853E60)
#define B2DE2DD82AB45CF9_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0x8853C20)
#define B2DE2DD82AB45CF9_FFABF1ED32FE237F_OFFSET UNITYSDK_OFFSET(0x88541F0)
#define B2DE2DD82AB45CF9__CTOR_OFFSET UNITYSDK_OFFSET(0x88542A0)

inline static constexpr unsigned int B2DE2DD82AB45CF9_TypeDefinitionIndex = 19399;

class B2DE2DD82AB45CF9
{
public:
	::System::Double E9AC0F84742B74D8; // 0x38
	::System::Double E5ED41801A1AAF41; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9__CTOR_OFFSET))(this);
	}

	::System::Void BB29B9E65BDA2F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_BB29B9E65BDA2F0A_OFFSET))(this);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::PureRootmotionNoCollisionMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PureRootmotionNoCollisionMoveTaskRequest&))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_FA48A07FA3B5EE50_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Void E1747822440D20CD(::miHoYo::HYG::Entities::MoveTaskResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_E1747822440D20CD_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void BA9DB1A789EB049C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_BA9DB1A789EB049C_OFFSET))(this);
	}

	::System::Boolean B55B5A91406F3027(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_B55B5A91406F3027_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void F397FC09B0EA064D(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_F397FC09B0EA064D_OFFSET))(this, E137857F053F828C);
	}

	static ::System::Boolean F9830CA0E9A15247(::miHoYo::HYG::Entities::MoveTaskEndReason ABF0A19B81CAB3C5)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::MoveTaskEndReason))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_F9830CA0E9A15247_OFFSET))(ABF0A19B81CAB3C5);
	}

	::System::Void AD85F7893869A185(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_AD85F7893869A185_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType E278DC1F85A3872F()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_E278DC1F85A3872F_OFFSET))(this);
	}

	::System::Void F3850F778D338378()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_F3850F778D338378_OFFSET))(this);
	}

	::System::Void FFABF1ED32FE237F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_FFABF1ED32FE237F_OFFSET))(this);
	}

	::System::Void E4E9673DA6480464(::miHoYo::HYG::Entities::MoveTaskResult BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + B2DE2DD82AB45CF9_E4E9673DA6480464_OFFSET))(this, BB578268137759BE);
	}
};
