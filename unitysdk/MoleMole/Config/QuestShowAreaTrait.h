#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGMMAEDPGBI.h"
#include "unitysdk/KDKKDAPDKMK.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/MoleMole/Config/QuestShowAreaData.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1D8A3480)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8A3580)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8A3430)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D8A43C0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D8A39C0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D8A49F0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D8A3570)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_AREASHAPETYPE_OFFSET UNITYSDK_OFFSET(0x1D8A4BA0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_BINDEFFECTNAME_OFFSET UNITYSDK_OFFSET(0x1D8A4BF0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_CIRCLEAREARADIUS_OFFSET UNITYSDK_OFFSET(0x1D8A4C10)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_DECALHEIGHTBOTTOM_OFFSET UNITYSDK_OFFSET(0x1D8A4BC0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_DECALHEIGHTTOP_OFFSET UNITYSDK_OFFSET(0x1D8A4BB0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_RADARHEIGHTBOTTOM_OFFSET UNITYSDK_OFFSET(0x1D8A4BE0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_RADARHEIGHTTOP_OFFSET UNITYSDK_OFFSET(0x1D8A4BD0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_RECTAREALENGTH_OFFSET UNITYSDK_OFFSET(0x1D8A4C20)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_RECTAREAWIDTH_OFFSET UNITYSDK_OFFSET(0x1D8A4C30)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_SHOWEFFECT_OFFSET UNITYSDK_OFFSET(0x1D8A4C00)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D8A4420)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D8A3A40)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_ONPOSTENTITYDISSOCIATE_OFFSET UNITYSDK_OFFSET(0x1D8A4D60)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D8A4860)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D8A4280)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_POSTPROCESSENTITY_OFFSET UNITYSDK_OFFSET(0x1D8A4C40)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A4E80)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8A4E90)
#define MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D8A4EA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int QuestShowAreaTrait_TypeDefinitionIndex = 74857;

	class QuestShowAreaTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 PresetID; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* BattleRegionName; // 0x20
		::MoleMole::Config::QuestShowAreaData QuestShowAreaData; // 0x28
		::DGMMAEDPGBI BindType; // 0x58
		::System::Boolean CheckRemoveTrackOverride; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::QuestShowAreaTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::QuestShowAreaTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::QuestShowAreaTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::QuestShowAreaTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void PostProcessEntity(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_POSTPROCESSENTITY_OFFSET))(this, entityHandle);
		}

		::System::Void OnPostEntityDissociate(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_ONPOSTENTITYDISSOCIATE_OFFSET))(this, entityHandle);
		}

		::KDKKDAPDKMK get_AreaShapeType()
		{
			return ((::KDKKDAPDKMK(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_AREASHAPETYPE_OFFSET))(this);
		}

		::System::Single get_CircleAreaRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_CIRCLEAREARADIUS_OFFSET))(this);
		}

		::System::Single get_RectAreaLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_RECTAREALENGTH_OFFSET))(this);
		}

		::System::Single get_RectAreaWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_RECTAREAWIDTH_OFFSET))(this);
		}

		::System::Single get_DecalHeightTop()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_DECALHEIGHTTOP_OFFSET))(this);
		}

		::System::Single get_DecalHeightBottom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_DECALHEIGHTBOTTOM_OFFSET))(this);
		}

		::System::Single get_RadarHeightTop()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_RADARHEIGHTTOP_OFFSET))(this);
		}

		::System::Single get_RadarHeightBottom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_RADARHEIGHTBOTTOM_OFFSET))(this);
		}

		::System::String* get_BindEffectName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_BINDEFFECTNAME_OFFSET))(this);
		}

		::System::Boolean get_ShowEffect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT_GET_SHOWEFFECT_OFFSET))(this);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREATRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
