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

#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1C286160)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C286260)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C286150)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C286790)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C286400)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C286BA0)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C286250)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C2867F0)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C286480)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C286A20)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C286650)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C286C40)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C286C50)
#define MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C286C60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EntityDissociateTrait_TypeDefinitionIndex = 66586;

	class EntityDissociateTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Boolean BackStageOnEntityDeath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::EntityDissociateTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::EntityDissociateTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::EntityDissociateTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::EntityDissociateTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYDISSOCIATETRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
