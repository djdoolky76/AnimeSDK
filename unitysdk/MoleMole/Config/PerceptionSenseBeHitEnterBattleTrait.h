#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class HJHDHIOGGAI;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1DCB7610)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DCB7710)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DCB7600)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DCB7C40)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DCB78B0)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1DCB7700)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DCB7CA0)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DCB7930)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_NOTIFYCROSSGROUPMONSTERS_OFFSET UNITYSDK_OFFSET(0x1DCB8860)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_ONBEINGHIT_OFFSET UNITYSDK_OFFSET(0x1DCB84F0)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_ONPOSTENTITYDISSOCIATE_OFFSET UNITYSDK_OFFSET(0x1DCB82C0)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x1DCB8070)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DCB7E50)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DCB7B00)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_POSTBUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1DCB7FE0)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCB8E00)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DCB8E10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PerceptionSenseBeHitEnterBattleTrait_TypeDefinitionIndex = 51933;

	class PerceptionSenseBeHitEnterBattleTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		static ::System::Int32* StaticGet__registeredEntityCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerceptionSenseBeHitEnterBattleTrait_TypeDefinitionIndex)->GetStaticField(0x11390);
		}
		::System::Single BeHitSensorRange; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::PerceptionSenseBeHitEnterBattleTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::PerceptionSenseBeHitEnterBattleTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::PerceptionSenseBeHitEnterBattleTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::PerceptionSenseBeHitEnterBattleTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean PostBuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_POSTBUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		::System::Void OnPostEntityDissociate(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_ONPOSTENTITYDISSOCIATE_OFFSET))(this, entityHandle);
		}

		static ::System::Void OnBeingHit(::HJHDHIOGGAI* baseEvent)
		{
			return ((::System::Void(*)(::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_ONBEINGHIT_OFFSET))(baseEvent);
		}

		static ::System::Void NotifyCrossGroupMonsters(::MoleMole::Battle::Entity* entity, ::System::Single sensorRange)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT_NOTIFYCROSSGROUPMONSTERS_OFFSET))(entity, sensorRange);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSEBEHITENTERBATTLETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
