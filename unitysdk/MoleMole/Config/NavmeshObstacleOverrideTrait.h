#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x17612340)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x17612440)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x17612330)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17612B90)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x176126C0)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x17612430)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x17612BF0)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x17612740)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x176130B0)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x17612F20)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x17612A50)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x17613480)
#define MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x17613490)

namespace MoleMole::Config
{
	inline static constexpr unsigned int NavmeshObstacleOverrideTrait_TypeDefinitionIndex = 93657;

	class NavmeshObstacleOverrideTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Boolean OverrideArea; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 AreaType; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::NavmeshObstacleOverrideTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::NavmeshObstacleOverrideTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::NavmeshObstacleOverrideTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::NavmeshObstacleOverrideTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NAVMESHOBSTACLEOVERRIDETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
