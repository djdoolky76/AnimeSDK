#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Config { class AbilitySpecialSyncEntry; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1258E670)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1258DB20)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1258DC20)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1258DAD0)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1258E170)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1258DDC0)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1258E550)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1258DC10)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1258E1D0)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1258DE40)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1258E3C0)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1258E030)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1258E920)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1258E930)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1258E940)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AbilitySpecialSyncTrait_TypeDefinitionIndex = 39299;

	class AbilitySpecialSyncTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::AbilitySpecialSyncEntry*>* SyncByAbility; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::AbilitySpecialSyncTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::AbilitySpecialSyncTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::AbilitySpecialSyncTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::AbilitySpecialSyncTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
