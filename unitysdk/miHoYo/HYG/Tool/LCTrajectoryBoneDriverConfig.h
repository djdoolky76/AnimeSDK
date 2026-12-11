#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tool/BasePoseSource.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Tool/BoneChainCollectSettings.h"
#include "unitysdk/miHoYo/HYG/Tool/BoneSolverSettings.h"

namespace System { class String; }

#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_BASEPOSE_OFFSET UNITYSDK_OFFSET(0xCBFEEE0)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_BENDSCALE_OFFSET UNITYSDK_OFFSET(0xCBFF1A0)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_CHAINKEYWORD_OFFSET UNITYSDK_OFFSET(0xCBFEC40)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xCBFF160)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCBFEBB0)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_EXCLUDEKEYWORDS_OFFSET UNITYSDK_OFFSET(0xCBFEB90)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_JOINTSTIFFNESS_OFFSET UNITYSDK_OFFSET(0xCBFEEC0)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xCBFF170)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_MAXBONECOUNT_OFFSET UNITYSDK_OFFSET(0xCBFEBA0)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_MAXJOINTANGLE_OFFSET UNITYSDK_OFFSET(0xCBFF190)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCBFEED0)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_RECORDMINDISTANCE_OFFSET UNITYSDK_OFFSET(0xCBFF150)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_SPACINGSCALE_OFFSET UNITYSDK_OFFSET(0xCBFEB80)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBFEEF0)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_TOCOLLECTSETTINGS_OFFSET UNITYSDK_OFFSET(0xCBFF090)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_TOSOLVERSETTINGS_OFFSET UNITYSDK_OFFSET(0xCBFEC50)
#define MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFED00)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int LCTrajectoryBoneDriverConfig_TypeDefinitionIndex = 15687;

	class LCTrajectoryBoneDriverConfig : public ::System::Object
	{
	public:
		::System::UInt32 _configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _name; // 0x18
		::Il2CppArray<::System::String*>* _chainKeyword; // 0x20
		::System::Int32 _maxBoneCount; // 0x28
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::String*>* _excludeKeywords; // 0x30
		::System::Single _recordMinDistance; // 0x38
		::System::Single _bendScale; // 0x3C
		::System::Single _jointStiffness; // 0x40
		::System::Single _maxJointAngle; // 0x44
		::System::Single _spacingScale; // 0x48
		::miHoYo::HYG::Tool::BasePoseSource _basePoseSource; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single get_SpacingScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_SPACINGSCALE_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_ExcludeKeywords()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_EXCLUDEKEYWORDS_OFFSET))(this);
		}

		::System::Int32 get_MaxBoneCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_MAXBONECOUNT_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_DESC_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_ChainKeyword()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_CHAINKEYWORD_OFFSET))(this);
		}

		::miHoYo::HYG::Tool::BoneSolverSettings ToSolverSettings()
		{
			return ((::miHoYo::HYG::Tool::BoneSolverSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_TOSOLVERSETTINGS_OFFSET))(this);
		}

		::System::Single get_JointStiffness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_JOINTSTIFFNESS_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_NAME_OFFSET))(this);
		}

		::miHoYo::HYG::Tool::BasePoseSource get_BasePose()
		{
			return ((::miHoYo::HYG::Tool::BasePoseSource(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_BASEPOSE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Tool::BoneChainCollectSettings ToCollectSettings()
		{
			return ((::miHoYo::HYG::Tool::BoneChainCollectSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_TOCOLLECTSETTINGS_OFFSET))(this);
		}

		::System::Single get_RecordMinDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_RECORDMINDISTANCE_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::Single get_MaxJointAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_MAXJOINTANGLE_OFFSET))(this);
		}

		::System::Single get_BendScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LCTRAJECTORYBONEDRIVERCONFIG_GET_BENDSCALE_OFFSET))(this);
		}
	};
}
