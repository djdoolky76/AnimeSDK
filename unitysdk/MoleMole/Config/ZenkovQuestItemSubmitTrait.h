#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1C28EB90)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28EC90)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28EB80)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28F1C0)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28EE30)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C28EC80)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28F220)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28EEB0)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28F490)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28F080)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C28F620)
#define MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28F630)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZenkovQuestItemSubmitTrait_TypeDefinitionIndex = 46528;

	class ZenkovQuestItemSubmitTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 ZenkovQuestID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ZenkovQuestItemSubmitTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ZenkovQuestItemSubmitTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ZenkovQuestItemSubmitTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ZenkovQuestItemSubmitTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVQUESTITEMSUBMITTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
