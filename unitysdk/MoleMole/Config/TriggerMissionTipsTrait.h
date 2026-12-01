#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1D1F4EC0)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1F4FC0)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1F4E40)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1F60E0)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1F55C0)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D1F6880)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D1F4FB0)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1F6140)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1F5640)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1F66F0)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1F5FA0)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1F6940)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1F6950)
#define MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D1F6960)

namespace MoleMole::Config
{
	inline static constexpr unsigned int TriggerMissionTipsTrait_TypeDefinitionIndex = 82680;

	class TriggerMissionTipsTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 QuestId; // 0x18
		::System::Int32 CheckTipType; // 0x1C
		::System::Int32 PartnerDateTagTextId; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* CheckTriggerName; // 0x28
		::System::String* replaceTipsSoundEventName; // 0x30
		::System::String* OverrideText; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::TriggerMissionTipsTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::TriggerMissionTipsTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::TriggerMissionTipsTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::TriggerMissionTipsTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TRIGGERMISSIONTIPSTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
