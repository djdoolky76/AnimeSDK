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

#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1CC39940)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC39A40)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC39930)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC39F70)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC39BE0)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1CC3A3D0)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1CC39A30)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC39FD0)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC39C60)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC3A240)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC39E30)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC3A470)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC3A480)
#define MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1CC3A490)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EntitySpawnPriorityTrait_TypeDefinitionIndex = 83011;

	class EntitySpawnPriorityTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 Priority; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::EntitySpawnPriorityTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::EntitySpawnPriorityTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::EntitySpawnPriorityTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::EntitySpawnPriorityTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYSPAWNPRIORITYTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
