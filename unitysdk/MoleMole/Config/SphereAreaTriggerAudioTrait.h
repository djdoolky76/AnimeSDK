#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Config { class SphereAreaTriggerEntry; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1C157DD0)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C157ED0)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C157D60)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C159230)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C1585B0)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C159910)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C157EC0)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C159290)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C158630)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C159780)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C1590F0)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C159A10)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C159A30)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C159A40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SphereAreaTriggerAudioTrait_TypeDefinitionIndex = 79908;

	class SphereAreaTriggerAudioTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 QuestID; // 0x18
		::System::Boolean IsAutoStart; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Single SwitchDelay; // 0x20
		::System::Single CountDown; // 0x24
		::System::String* DistanceToRTPC_Name; // 0x28
		::System::Single DistanceToRTPC_MaxRange; // 0x30
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::MoleMole::Config::SphereAreaTriggerEntry*>* Entries; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::SphereAreaTriggerAudioTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::SphereAreaTriggerAudioTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::SphereAreaTriggerAudioTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::SphereAreaTriggerAudioTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERAUDIOTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
